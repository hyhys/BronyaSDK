#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SilverWolfBaseMissionData.h"

#define RPG_CLIENT_SILVERWOLFSHOOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E8B80)

namespace RPG::Client {
namespace offsets {
struct SilverWolfShootData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71108u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestImgPaths = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E8B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SilverWolfShootData_TypeDefinitionIndex = 71108u;
#pragma pack(push, 1)
class SilverWolfShootData : public ::RPG::Client::SilverWolfBaseMissionData {
public:
    ::Il2CppList<::RPG::Client::SilverWolfImgPath*>* QuestImgPaths; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E8B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFSHOOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFSHOOTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SilverWolfShootData) == 0x38, "SilverWolfShootData size mismatch");
static_assert(offsetof(SilverWolfShootData, QuestImgPaths) == 0x30, "SilverWolfShootData.QuestImgPaths offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
