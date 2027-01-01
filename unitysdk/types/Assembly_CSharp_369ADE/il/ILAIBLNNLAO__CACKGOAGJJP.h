#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ILAIBLNNLAO_CACKGOAGJJP_CTOR_OFFSET UNITYSDK_OFFSET(0xBE4DB10)
#define ILAIBLNNLAO_CACKGOAGJJP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBE4DB20)
#define ILAIBLNNLAO_CACKGOAGJJP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE4DEB0)
#define ILAIBLNNLAO_CACKGOAGJJP_EGKNKHEANAN_OFFSET UNITYSDK_OFFSET(0xBE4DFF0)
#define ILAIBLNNLAO_CACKGOAGJJP_NGLLKDPBJMH_OFFSET UNITYSDK_OFFSET(0xBE4E080)
#define ILAIBLNNLAO_CACKGOAGJJP_NJOBMENFBFJ_OFFSET UNITYSDK_OFFSET(0xBE4E130)
#define ILAIBLNNLAO_CACKGOAGJJP_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0xBE4E1A0)
#define ILAIBLNNLAO_CACKGOAGJJP_SET_ISREADY_OFFSET UNITYSDK_OFFSET(0xBE4E1B0)
#define ILAIBLNNLAO_CACKGOAGJJP_GET_ISLOADING_OFFSET UNITYSDK_OFFSET(0xBE4E1C0)
#define ILAIBLNNLAO_CACKGOAGJJP_SET_ISLOADING_OFFSET UNITYSDK_OFFSET(0xBE4E1D0)

namespace offsets {
struct ILAIBLNNLAO__CACKGOAGJJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63159u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMDHEJFJHEB = 0x10u;
    static constexpr ::std::size_t kField_MEEJKGEGHNH = 0x18u;
    static constexpr ::std::size_t kField_FOGCBHGNPGJ = 0x20u;
    static constexpr ::std::size_t kField_HIGKOOBMLJI = 0x28u;
    static constexpr ::std::size_t kField_m_IsLoading_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsReady_k_u_BackingField = 0x2Du;
    static constexpr ::std::size_t kField_IJCBKDBNCMC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE4DB10u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBE4DB20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE4DEB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EGKNKHEANAN = 0xBE4DFF0u;
    static constexpr ::std::uintptr_t kRva_NGLLKDPBJMH = 0xBE4E080u;
    static constexpr ::std::uintptr_t kRva_NJOBMENFBFJ = 0xBE4E130u;
    static constexpr ::std::uintptr_t kRva_get_IsReady = 0xBE4E1A0u;
    static constexpr ::std::uintptr_t kRva_set_IsReady = 0xBE4E1B0u;
    static constexpr ::std::uintptr_t kRva_get_IsLoading = 0xBE4E1C0u;
    static constexpr ::std::uintptr_t kRva_set_IsLoading = 0xBE4E1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILAIBLNNLAO__CACKGOAGJJP_TypeDefinitionIndex = 63159u;
#pragma pack(push, 1)
class ILAIBLNNLAO__CACKGOAGJJP : public ::Il2CppObject {
public:
    using AGHCKAIKKNM = ::ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM;
    using m_AsyncLoad_d_u_4 = ::ILAIBLNNLAO__CACKGOAGJJP__m_AsyncLoad_d_u_4;
    ::ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM* MMDHEJFJHEB; // 0x10
    ::UnityEngine::GameObject* MEEJKGEGHNH; // 0x18
    ::ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM* FOGCBHGNPGJ; // 0x20
    ::System::UInt32 HIGKOOBMLJI; // 0x28
    ::System::Boolean m_IsLoading_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsReady_k_u_BackingField; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::UInt32 IJCBKDBNCMC; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE4DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_CACKGOAGJJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_CACKGOAGJJP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBE4DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::GameObject* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_CACKGOAGJJP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_CACKGOAGJJP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE4DEB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_CACKGOAGJJP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_CACKGOAGJJP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EGKNKHEANAN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EGKNKHEANAN { static constexpr ::std::uintptr_t rva = 0xBE4DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGKNKHEANAN"; using Fn = Fn_EGKNKHEANAN; };
    ::Il2CppObject* EGKNKHEANAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_CACKGOAGJJP_EGKNKHEANAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_CACKGOAGJJP_EGKNKHEANAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGLLKDPBJMH = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_NGLLKDPBJMH { static constexpr ::std::uintptr_t rva = 0xBE4E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGLLKDPBJMH"; using Fn = Fn_NGLLKDPBJMH; };
    ::System::Void NGLLKDPBJMH(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_CACKGOAGJJP_NGLLKDPBJMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_CACKGOAGJJP_NGLLKDPBJMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJOBMENFBFJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJOBMENFBFJ { static constexpr ::std::uintptr_t rva = 0xBE4E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOBMENFBFJ"; using Fn = Fn_NJOBMENFBFJ; };
    ::System::Void NJOBMENFBFJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_CACKGOAGJJP_NJOBMENFBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_CACKGOAGJJP_NJOBMENFBFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReady { static constexpr ::std::uintptr_t rva = 0xBE4E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReady"; using Fn = Fn_get_IsReady; };
    ::System::Boolean get_IsReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_CACKGOAGJJP_GET_ISREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_CACKGOAGJJP_GET_ISREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReady = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReady { static constexpr ::std::uintptr_t rva = 0xBE4E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReady"; using Fn = Fn_set_IsReady; };
    ::System::Void set_IsReady(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_CACKGOAGJJP_SET_ISREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_CACKGOAGJJP_SET_ISREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLoading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoading { static constexpr ::std::uintptr_t rva = 0xBE4E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoading"; using Fn = Fn_get_IsLoading; };
    ::System::Boolean get_IsLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_CACKGOAGJJP_GET_ISLOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_CACKGOAGJJP_GET_ISLOADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLoading = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLoading { static constexpr ::std::uintptr_t rva = 0xBE4E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLoading"; using Fn = Fn_set_IsLoading; };
    ::System::Void set_IsLoading(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_CACKGOAGJJP_SET_ISLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_CACKGOAGJJP_SET_ISLOADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILAIBLNNLAO__CACKGOAGJJP) == 0x38, "ILAIBLNNLAO__CACKGOAGJJP size mismatch");
static_assert(offsetof(ILAIBLNNLAO__CACKGOAGJJP, MMDHEJFJHEB) == 0x10, "ILAIBLNNLAO__CACKGOAGJJP.MMDHEJFJHEB offset mismatch");
static_assert(offsetof(ILAIBLNNLAO__CACKGOAGJJP, MEEJKGEGHNH) == 0x18, "ILAIBLNNLAO__CACKGOAGJJP.MEEJKGEGHNH offset mismatch");
static_assert(offsetof(ILAIBLNNLAO__CACKGOAGJJP, FOGCBHGNPGJ) == 0x20, "ILAIBLNNLAO__CACKGOAGJJP.FOGCBHGNPGJ offset mismatch");
static_assert(offsetof(ILAIBLNNLAO__CACKGOAGJJP, HIGKOOBMLJI) == 0x28, "ILAIBLNNLAO__CACKGOAGJJP.HIGKOOBMLJI offset mismatch");
static_assert(offsetof(ILAIBLNNLAO__CACKGOAGJJP, m_IsLoading_k_u_BackingField) == 0x2C, "ILAIBLNNLAO__CACKGOAGJJP.m_IsLoading_k_u_BackingField offset mismatch");
static_assert(offsetof(ILAIBLNNLAO__CACKGOAGJJP, m_IsReady_k_u_BackingField) == 0x2D, "ILAIBLNNLAO__CACKGOAGJJP.m_IsReady_k_u_BackingField offset mismatch");
static_assert(offsetof(ILAIBLNNLAO__CACKGOAGJJP, IJCBKDBNCMC) == 0x30, "ILAIBLNNLAO__CACKGOAGJJP.IJCBKDBNCMC offset mismatch");
UNITYSDK_DIAG_POP
