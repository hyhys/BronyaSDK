#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILAIBLNNLAO_CACKGOAGJJP_AGHCKAIKKNM_CTOR_OFFSET UNITYSDK_OFFSET(0xBE4DE30)
#define ILAIBLNNLAO_CACKGOAGJJP_AGHCKAIKKNM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBE4DE40)
#define ILAIBLNNLAO_CACKGOAGJJP_AGHCKAIKKNM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE4DF40)
#define ILAIBLNNLAO_CACKGOAGJJP_AGHCKAIKKNM_EGKNKHEANAN_OFFSET UNITYSDK_OFFSET(0xBE4E6B0)
#define ILAIBLNNLAO_CACKGOAGJJP_AGHCKAIKKNM_ASYNCLOAD_B_2_0_OFFSET UNITYSDK_OFFSET(0xBE4E7B0)

namespace offsets {
struct ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63160u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPNENPCNIHK = 0x10u;
    static constexpr ::std::size_t kField_EGGKEMOBIFG = 0x18u;
    static constexpr ::std::size_t kField_HJGPOFGOHHB = 0x20u;
    static constexpr ::std::size_t kField_LIEBNDMOPHJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE4DE30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBE4DE40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE4DF40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EGKNKHEANAN = 0xBE4E6B0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoad_b_u_2_0 = 0xBE4E7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM_TypeDefinitionIndex = 63160u;
#pragma pack(push, 1)
class ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM : public ::Il2CppObject {
public:
    using m_AsyncLoad_d_u_2 = ::ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM__m_AsyncLoad_d_u_2;
    ::UnityEngine::AI::NavMeshData* LPNENPCNIHK; // 0x10
    ::RPG::Client::IAssetOperation* EGGKEMOBIFG; // 0x18
    ::System::String* HJGPOFGOHHB; // 0x20
    ::UnityEngine::AI::NavMeshSurface* LIEBNDMOPHJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE4DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_CACKGOAGJJP_AGHCKAIKKNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_CACKGOAGJJP_AGHCKAIKKNM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::AI::NavMeshSurface*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBE4DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::String* a1, ::UnityEngine::AI::NavMeshSurface* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_CACKGOAGJJP_AGHCKAIKKNM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::AI::NavMeshSurface*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_CACKGOAGJJP_AGHCKAIKKNM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE4DF40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_CACKGOAGJJP_AGHCKAIKKNM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_CACKGOAGJJP_AGHCKAIKKNM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EGKNKHEANAN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EGKNKHEANAN { static constexpr ::std::uintptr_t rva = 0xBE4E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGKNKHEANAN"; using Fn = Fn_EGKNKHEANAN; };
    ::Il2CppObject* EGKNKHEANAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_CACKGOAGJJP_AGHCKAIKKNM_EGKNKHEANAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_CACKGOAGJJP_AGHCKAIKKNM_EGKNKHEANAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncLoad_b_u_2_0 = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_AsyncLoad_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xBE4E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncLoad>b__2_0"; using Fn = Fn_m_AsyncLoad_b_u_2_0; };
    ::System::Boolean m_AsyncLoad_b_u_2_0(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_CACKGOAGJJP_AGHCKAIKKNM_ASYNCLOAD_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_CACKGOAGJJP_AGHCKAIKKNM_ASYNCLOAD_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM) == 0x30, "ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM size mismatch");
static_assert(offsetof(ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM, LPNENPCNIHK) == 0x10, "ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM.LPNENPCNIHK offset mismatch");
static_assert(offsetof(ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM, EGGKEMOBIFG) == 0x18, "ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM.EGGKEMOBIFG offset mismatch");
static_assert(offsetof(ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM, HJGPOFGOHHB) == 0x20, "ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM.HJGPOFGOHHB offset mismatch");
static_assert(offsetof(ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM, LIEBNDMOPHJ) == 0x28, "ILAIBLNNLAO__CACKGOAGJJP__AGHCKAIKKNM.LIEBNDMOPHJ offset mismatch");
UNITYSDK_DIAG_POP
