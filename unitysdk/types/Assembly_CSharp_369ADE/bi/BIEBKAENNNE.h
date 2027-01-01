#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIEBKAENNNE_CTOR_OFFSET UNITYSDK_OFFSET(0xC54EE20)
#define BIEBKAENNNE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC54EC60)
#define BIEBKAENNNE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC54ED00)
#define BIEBKAENNNE_HANFODOBOBM_OFFSET UNITYSDK_OFFSET(0xC54ED50)
#define BIEBKAENNNE_NOFJENGOJGE_OFFSET UNITYSDK_OFFSET(0xC54EDB0)
#define BIEBKAENNNE_GET_BLOCKNEW_OFFSET UNITYSDK_OFFSET(0xC54EE00)
#define BIEBKAENNNE_SET_BLOCKNEW_OFFSET UNITYSDK_OFFSET(0xC54EE10)

namespace offsets {
struct BIEBKAENNNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63238u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCCIFHOEJMI = 0x10u;
    static constexpr ::std::size_t kField_m_BlockNew_k_u_BackingField = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC54EE20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC54EC60u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC54ED00u;
    static constexpr ::std::uintptr_t kRva_HANFODOBOBM = 0xC54ED50u;
    static constexpr ::std::uintptr_t kRva_NOFJENGOJGE = 0xC54EDB0u;
    static constexpr ::std::uintptr_t kRva_get_BlockNew = 0xC54EE00u;
    static constexpr ::std::uintptr_t kRva_set_BlockNew = 0xC54EE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIEBKAENNNE_TypeDefinitionIndex = 63238u;
#pragma pack(push, 1)
class BIEBKAENNNE : public ::Il2CppObject {
public:
    ::System::Boolean OCCIFHOEJMI; // 0x10
    ::System::Boolean m_BlockNew_k_u_BackingField; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC54EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIEBKAENNNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIEBKAENNNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::LevelPerformanceInitialize*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC54EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::LevelPerformanceInitialize* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIEBKAENNNE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelPerformanceInitialize*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIEBKAENNNE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC54ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIEBKAENNNE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIEBKAENNNE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HANFODOBOBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HANFODOBOBM { static constexpr ::std::uintptr_t rva = 0xC54ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HANFODOBOBM"; using Fn = Fn_HANFODOBOBM; };
    ::System::Void HANFODOBOBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIEBKAENNNE_HANFODOBOBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIEBKAENNNE_HANFODOBOBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOFJENGOJGE = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NOFJENGOJGE { static constexpr ::std::uintptr_t rva = 0xC54EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOFJENGOJGE"; using Fn = Fn_NOFJENGOJGE; };
    ::System::Boolean NOFJENGOJGE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIEBKAENNNE_NOFJENGOJGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIEBKAENNNE_NOFJENGOJGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlockNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockNew { static constexpr ::std::uintptr_t rva = 0xC54EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockNew"; using Fn = Fn_get_BlockNew; };
    ::System::Boolean get_BlockNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIEBKAENNNE_GET_BLOCKNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIEBKAENNNE_GET_BLOCKNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BlockNew { static constexpr ::std::uintptr_t rva = 0xC54EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockNew"; using Fn = Fn_set_BlockNew; };
    ::System::Void set_BlockNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIEBKAENNNE_SET_BLOCKNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIEBKAENNNE_SET_BLOCKNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIEBKAENNNE) == 0x18, "BIEBKAENNNE size mismatch");
static_assert(offsetof(BIEBKAENNNE, OCCIFHOEJMI) == 0x10, "BIEBKAENNNE.OCCIFHOEJMI offset mismatch");
static_assert(offsetof(BIEBKAENNNE, m_BlockNew_k_u_BackingField) == 0x11, "BIEBKAENNNE.m_BlockNew_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
