#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCINTERFACE_UGCINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xBA0D760)
#define MIHOYO_SDK_UGCINTERFACE_UGCINFO_TOQUERY_OFFSET UNITYSDK_OFFSET(0xBA098C0)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCInterface__UgcInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48293u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_auth_appid = 0x10u;
    static constexpr ::std::size_t kField_authkey_ver = 0x18u;
    static constexpr ::std::size_t kField_lang = 0x20u;
    static constexpr ::std::size_t kField_game = 0x28u;
    static constexpr ::std::size_t kField_token_url = 0x30u;
    static constexpr ::std::size_t kField_sign_type = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA0D760u;
    static constexpr ::std::uintptr_t kRva_ToQuery = 0xBA098C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCInterface__UgcInfo_TypeDefinitionIndex = 48293u;
#pragma pack(push, 1)
class UGCInterface__UgcInfo : public ::Il2CppObject {
public:
    ::System::String* auth_appid; // 0x10
    ::System::String* authkey_ver; // 0x18
    ::System::String* lang; // 0x20
    ::System::String* game; // 0x28
    ::System::String* token_url; // 0x30
    ::System::Int64 sign_type; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA0D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_UGCINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_UGCINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToQuery = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToQuery { static constexpr ::std::uintptr_t rva = 0xBA098C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToQuery"; using Fn = Fn_ToQuery; };
    ::System::String* ToQuery(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_UGCINFO_TOQUERY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_UGCINFO_TOQUERY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCInterface__UgcInfo) == 0x40, "UGCInterface__UgcInfo size mismatch");
static_assert(offsetof(UGCInterface__UgcInfo, auth_appid) == 0x10, "UGCInterface__UgcInfo.auth_appid offset mismatch");
static_assert(offsetof(UGCInterface__UgcInfo, authkey_ver) == 0x18, "UGCInterface__UgcInfo.authkey_ver offset mismatch");
static_assert(offsetof(UGCInterface__UgcInfo, lang) == 0x20, "UGCInterface__UgcInfo.lang offset mismatch");
static_assert(offsetof(UGCInterface__UgcInfo, game) == 0x28, "UGCInterface__UgcInfo.game offset mismatch");
static_assert(offsetof(UGCInterface__UgcInfo, token_url) == 0x30, "UGCInterface__UgcInfo.token_url offset mismatch");
static_assert(offsetof(UGCInterface__UgcInfo, sign_type) == 0x38, "UGCInterface__UgcInfo.sign_type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
