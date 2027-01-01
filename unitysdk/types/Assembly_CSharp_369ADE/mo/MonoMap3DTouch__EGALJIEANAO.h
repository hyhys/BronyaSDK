#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_CTOR_OFFSET UNITYSDK_OFFSET(0xEC528A0)
#define RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_PGLDOKENIOB_OFFSET UNITYSDK_OFFSET(0xEC52900)
#define RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_HJBDCOHKOGM_OFFSET UNITYSDK_OFFSET(0xEC52A60)
#define RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_FOLBFIKPNOA_OFFSET UNITYSDK_OFFSET(0xEC502A0)
#define RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_GFGAJNGGMCL_OFFSET UNITYSDK_OFFSET(0xEC529A0)
#define RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xEC515D0)

namespace RPG::Client {
namespace offsets {
struct MonoMap3DTouch__EGALJIEANAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72204u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDIMGIMNAGF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC528A0u;
    static constexpr ::std::uintptr_t kRva_PGLDOKENIOB = 0xEC52900u;
    static constexpr ::std::uintptr_t kRva_HJBDCOHKOGM = 0xEC52A60u;
    static constexpr ::std::uintptr_t kRva_FOLBFIKPNOA = 0xEC502A0u;
    static constexpr ::std::uintptr_t kRva_GFGAJNGGMCL = 0xEC529A0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xEC515D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoMap3DTouch__EGALJIEANAO_TypeDefinitionIndex = 72204u;
#pragma pack(push, 1)
class MonoMap3DTouch__EGALJIEANAO : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* IDIMGIMNAGF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC528A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGLDOKENIOB = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PGLDOKENIOB { static constexpr ::std::uintptr_t rva = 0xEC52900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGLDOKENIOB"; using Fn = Fn_PGLDOKENIOB; };
    ::System::Boolean PGLDOKENIOB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_PGLDOKENIOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_PGLDOKENIOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJBDCOHKOGM = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HJBDCOHKOGM { static constexpr ::std::uintptr_t rva = 0xEC52A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJBDCOHKOGM"; using Fn = Fn_HJBDCOHKOGM; };
    ::System::Boolean HJBDCOHKOGM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_HJBDCOHKOGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_HJBDCOHKOGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOLBFIKPNOA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FOLBFIKPNOA { static constexpr ::std::uintptr_t rva = 0xEC502A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOLBFIKPNOA"; using Fn = Fn_FOLBFIKPNOA; };
    ::System::UInt32 FOLBFIKPNOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_FOLBFIKPNOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_FOLBFIKPNOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFGAJNGGMCL = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GFGAJNGGMCL { static constexpr ::std::uintptr_t rva = 0xEC529A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFGAJNGGMCL"; using Fn = Fn_GFGAJNGGMCL; };
    ::System::Boolean GFGAJNGGMCL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_GFGAJNGGMCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_GFGAJNGGMCL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xEC515D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAP3DTOUCH_EGALJIEANAO_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoMap3DTouch__EGALJIEANAO) == 0x18, "MonoMap3DTouch__EGALJIEANAO size mismatch");
static_assert(offsetof(MonoMap3DTouch__EGALJIEANAO, IDIMGIMNAGF) == 0x10, "MonoMap3DTouch__EGALJIEANAO.IDIMGIMNAGF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
