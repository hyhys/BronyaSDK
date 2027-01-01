#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SHARECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB89500)
#define RPG_GAMECORE_SHARECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB89380)

namespace RPG::GameCore {
namespace offsets {
struct ShareConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15012u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShareChannelList = 0x10u;
    static constexpr ::std::size_t kField_PlatformType = 0x18u;
    static constexpr ::std::size_t kField_IsOverSea = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB89500u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB89380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShareConfigRow_TypeDefinitionIndex = 15012u;
#pragma pack(push, 1)
class ShareConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ShareChannelList; // 0x10
    ::System::UInt32 PlatformType; // 0x18
    ::System::Boolean IsOverSea; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB89500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHARECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHARECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShareConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB89380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShareConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHARECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShareConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHARECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShareConfigRow) == 0x20, "ShareConfigRow size mismatch");
static_assert(offsetof(ShareConfigRow, ShareChannelList) == 0x10, "ShareConfigRow.ShareChannelList offset mismatch");
static_assert(offsetof(ShareConfigRow, PlatformType) == 0x18, "ShareConfigRow.PlatformType offset mismatch");
static_assert(offsetof(ShareConfigRow, IsOverSea) == 0x1C, "ShareConfigRow.IsOverSea offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
