#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBKGNHKJOPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x170D7A20)
#define FBKGNHKJOPJ_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0x170D6730)
#define FBKGNHKJOPJ_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0x170D6780)
#define FBKGNHKJOPJ_LANKJCGAEML_OFFSET UNITYSDK_OFFSET(0x170D6D70)
#define FBKGNHKJOPJ_NAIAKIFEMDE_OFFSET UNITYSDK_OFFSET(0x170D6E10)
#define FBKGNHKJOPJ_JOOLBGDFJMO_OFFSET UNITYSDK_OFFSET(0x170D72B0)
#define FBKGNHKJOPJ_GET_USING_OFFSET UNITYSDK_OFFSET(0x170D78F0)
#define FBKGNHKJOPJ_SET_USING_OFFSET UNITYSDK_OFFSET(0x170D7900)
#define FBKGNHKJOPJ_DGKJLBOBGIP_OFFSET UNITYSDK_OFFSET(0x170D67D0)
#define FBKGNHKJOPJ_OAHLJLDFEIK_OFFSET UNITYSDK_OFFSET(0x170D7930)

namespace offsets {
struct FBKGNHKJOPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76384u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHAEBFAEFCG = 0x10u;
    static constexpr ::std::size_t kField_INGLBIDJIMA = 0x18u;
    static constexpr ::std::size_t kField_m_Using_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170D7A20u;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0x170D6730u;
    static constexpr ::std::uintptr_t kRva_BJPFKNECHPL = 0x170D6780u;
    static constexpr ::std::uintptr_t kRva_LANKJCGAEML = 0x170D6D70u;
    static constexpr ::std::uintptr_t kRva_NAIAKIFEMDE = 0x170D6E10u;
    static constexpr ::std::uintptr_t kRva_JOOLBGDFJMO = 0x170D72B0u;
    static constexpr ::std::uintptr_t kRva_get_Using = 0x170D78F0u;
    static constexpr ::std::uintptr_t kRva_set_Using = 0x170D7900u;
    static constexpr ::std::uintptr_t kRva_DGKJLBOBGIP = 0x170D67D0u;
    static constexpr ::std::uintptr_t kRva_OAHLJLDFEIK = 0x170D7930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBKGNHKJOPJ_TypeDefinitionIndex = 76384u;
#pragma pack(push, 1)
class FBKGNHKJOPJ : public ::Il2CppObject {
public:
    using u_u_c = ::FBKGNHKJOPJ__u_u_c;
    using u_u_c_u_DisplayClass9_0 = ::FBKGNHKJOPJ__u_u_c_u_DisplayClass9_0;
    using u_u_c_u_DisplayClass9_1 = ::FBKGNHKJOPJ__u_u_c_u_DisplayClass9_1;
    ::LPBGLLGGGDN* MHAEBFAEFCG; // 0x10
    ::RPG::Client::UIController* INGLBIDJIMA; // 0x18
    ::System::Boolean m_Using_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170D7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBKGNHKJOPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBKGNHKJOPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHLALJENMHB = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0x170D6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    ::System::Void FHLALJENMHB(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBKGNHKJOPJ_FHLALJENMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBKGNHKJOPJ_FHLALJENMHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJPFKNECHPL = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_BJPFKNECHPL { static constexpr ::std::uintptr_t rva = 0x170D6780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPFKNECHPL"; using Fn = Fn_BJPFKNECHPL; };
    ::RPG::Client::Promises::IPromise* BJPFKNECHPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBKGNHKJOPJ_BJPFKNECHPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBKGNHKJOPJ_BJPFKNECHPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LANKJCGAEML = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_LANKJCGAEML { static constexpr ::std::uintptr_t rva = 0x170D6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LANKJCGAEML"; using Fn = Fn_LANKJCGAEML; };
    ::System::Void LANKJCGAEML(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBKGNHKJOPJ_LANKJCGAEML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBKGNHKJOPJ_LANKJCGAEML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAIAKIFEMDE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NAIAKIFEMDE { static constexpr ::std::uintptr_t rva = 0x170D6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAIAKIFEMDE"; using Fn = Fn_NAIAKIFEMDE; };
    ::System::Boolean NAIAKIFEMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBKGNHKJOPJ_NAIAKIFEMDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBKGNHKJOPJ_NAIAKIFEMDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOOLBGDFJMO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JOOLBGDFJMO { static constexpr ::std::uintptr_t rva = 0x170D72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOOLBGDFJMO"; using Fn = Fn_JOOLBGDFJMO; };
    ::System::String* JOOLBGDFJMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBKGNHKJOPJ_JOOLBGDFJMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBKGNHKJOPJ_JOOLBGDFJMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Using = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Using { static constexpr ::std::uintptr_t rva = 0x170D78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Using"; using Fn = Fn_get_Using; };
    ::System::Boolean get_Using(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBKGNHKJOPJ_GET_USING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBKGNHKJOPJ_GET_USING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Using = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Using { static constexpr ::std::uintptr_t rva = 0x170D7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Using"; using Fn = Fn_set_Using; };
    ::System::Void set_Using(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBKGNHKJOPJ_SET_USING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBKGNHKJOPJ_SET_USING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGKJLBOBGIP = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_DGKJLBOBGIP { static constexpr ::std::uintptr_t rva = 0x170D67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGKJLBOBGIP"; using Fn = Fn_DGKJLBOBGIP; };
    ::RPG::Client::Promises::IPromise* DGKJLBOBGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBKGNHKJOPJ_DGKJLBOBGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBKGNHKJOPJ_DGKJLBOBGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OAHLJLDFEIK = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_OAHLJLDFEIK { static constexpr ::std::uintptr_t rva = 0x170D7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAHLJLDFEIK"; using Fn = Fn_OAHLJLDFEIK; };
    ::RPG::Client::UIController* OAHLJLDFEIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBKGNHKJOPJ_OAHLJLDFEIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBKGNHKJOPJ_OAHLJLDFEIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBKGNHKJOPJ) == 0x28, "FBKGNHKJOPJ size mismatch");
static_assert(offsetof(FBKGNHKJOPJ, MHAEBFAEFCG) == 0x10, "FBKGNHKJOPJ.MHAEBFAEFCG offset mismatch");
static_assert(offsetof(FBKGNHKJOPJ, INGLBIDJIMA) == 0x18, "FBKGNHKJOPJ.INGLBIDJIMA offset mismatch");
static_assert(offsetof(FBKGNHKJOPJ, m_Using_k_u_BackingField) == 0x20, "FBKGNHKJOPJ.m_Using_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
