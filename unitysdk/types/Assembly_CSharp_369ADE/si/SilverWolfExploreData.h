#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SilverWolfBaseMissionData.h"

#define RPG_CLIENT_SILVERWOLFEXPLOREDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E8950)

namespace RPG::Client {
namespace offsets {
struct SilverWolfExploreData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71107u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImgPath = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E8950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SilverWolfExploreData_TypeDefinitionIndex = 71107u;
#pragma pack(push, 1)
class SilverWolfExploreData : public ::RPG::Client::SilverWolfBaseMissionData {
public:
    ::RPG::Client::SilverWolfImgPath* ImgPath; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E8950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFEXPLOREDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFEXPLOREDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SilverWolfExploreData) == 0x38, "SilverWolfExploreData size mismatch");
static_assert(offsetof(SilverWolfExploreData, ImgPath) == 0x30, "SilverWolfExploreData.ImgPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
