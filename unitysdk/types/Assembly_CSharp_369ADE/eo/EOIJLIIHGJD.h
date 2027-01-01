#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOIJLIIHGJD_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA4CC0)
#define EOIJLIIHGJD_LFNIDOPEMEA_OFFSET UNITYSDK_OFFSET(0x16FA3BA0)

namespace offsets {
struct EOIJLIIHGJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69822u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA4CC0u;
    static constexpr ::std::uintptr_t kRva_LFNIDOPEMEA = 0x16FA3BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOIJLIIHGJD_TypeDefinitionIndex = 69822u;
#pragma pack(push, 1)
class EOIJLIIHGJD : public ::Il2CppObject {
public:
    using u_u_O = ::EOIJLIIHGJD__u_u_O;
    using u_u_c = ::EOIJLIIHGJD__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIJLIIHGJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIJLIIHGJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFNIDOPEMEA = ::RPG::Client::PlayerSettingItem* (*)(::RPG::Client::PlayerSettingType, const ::MethodInfo*);
    struct Hook_LFNIDOPEMEA { static constexpr ::std::uintptr_t rva = 0x16FA3BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFNIDOPEMEA"; using Fn = Fn_LFNIDOPEMEA; };
    static ::RPG::Client::PlayerSettingItem* LFNIDOPEMEA(::RPG::Client::PlayerSettingType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOIJLIIHGJD_LFNIDOPEMEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerSettingItem* (*)(::RPG::Client::PlayerSettingType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOIJLIIHGJD_LFNIDOPEMEA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOIJLIIHGJD) == 0x10, "EOIJLIIHGJD size mismatch");
UNITYSDK_DIAG_POP
