#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILAIBLNNLAO_NKKJPHKBAPD_CTOR_OFFSET UNITYSDK_OFFSET(0xBE4AD40)
#define ILAIBLNNLAO_NKKJPHKBAPD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE496F0)
#define ILAIBLNNLAO_NKKJPHKBAPD_NFEPONECGEG_OFFSET UNITYSDK_OFFSET(0xBE4B270)
#define ILAIBLNNLAO_NKKJPHKBAPD_OPOEHBJODHH_OFFSET UNITYSDK_OFFSET(0xBE4B500)
#define ILAIBLNNLAO_NKKJPHKBAPD_LCHCNDGGOMF_OFFSET UNITYSDK_OFFSET(0xBE4A440)
#define ILAIBLNNLAO_NKKJPHKBAPD_CGFDCPDFBJN_OFFSET UNITYSDK_OFFSET(0xBE4D280)
#define ILAIBLNNLAO_NKKJPHKBAPD_GET_REGIONINDEX_OFFSET UNITYSDK_OFFSET(0xBE4EB50)

namespace offsets {
struct ILAIBLNNLAO__NKKJPHKBAPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63163u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FANIBEFDIDA = 0x10u;
    static constexpr ::std::size_t kField_OCDIENNPEDA = 0x18u;
    static constexpr ::std::size_t kField_KGPLGNMOABE = 0x20u;
    static constexpr ::std::size_t kField_m_RegionIndex_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE4AD40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE496F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NFEPONECGEG = 0xBE4B270u;
    static constexpr ::std::uintptr_t kRva_OPOEHBJODHH = 0xBE4B500u;
    static constexpr ::std::uintptr_t kRva_LCHCNDGGOMF = 0xBE4A440u;
    static constexpr ::std::uintptr_t kRva_CGFDCPDFBJN = 0xBE4D280u;
    static constexpr ::std::uintptr_t kRva_get_RegionIndex = 0xBE4EB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILAIBLNNLAO__NKKJPHKBAPD_TypeDefinitionIndex = 63163u;
#pragma pack(push, 1)
class ILAIBLNNLAO__NKKJPHKBAPD : public ::Il2CppObject {
public:
    ::Il2CppArray<::ILAIBLNNLAO__CACKGOAGJJP*>* FANIBEFDIDA; // 0x10
    ::RPG::Client::MapRotationInfo* OCDIENNPEDA; // 0x18
    ::System::UInt32 KGPLGNMOABE; // 0x20
    ::System::UInt32 m_RegionIndex_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE4AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_NKKJPHKBAPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_NKKJPHKBAPD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE496F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_NKKJPHKBAPD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_NKKJPHKBAPD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NFEPONECGEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFEPONECGEG { static constexpr ::std::uintptr_t rva = 0xBE4B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFEPONECGEG"; using Fn = Fn_NFEPONECGEG; };
    ::System::Void NFEPONECGEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_NKKJPHKBAPD_NFEPONECGEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_NKKJPHKBAPD_NFEPONECGEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPOEHBJODHH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OPOEHBJODHH { static constexpr ::std::uintptr_t rva = 0xBE4B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPOEHBJODHH"; using Fn = Fn_OPOEHBJODHH; };
    ::System::Void OPOEHBJODHH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_NKKJPHKBAPD_OPOEHBJODHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_NKKJPHKBAPD_OPOEHBJODHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCHCNDGGOMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCHCNDGGOMF { static constexpr ::std::uintptr_t rva = 0xBE4A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHCNDGGOMF"; using Fn = Fn_LCHCNDGGOMF; };
    ::System::Void LCHCNDGGOMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_NKKJPHKBAPD_LCHCNDGGOMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_NKKJPHKBAPD_LCHCNDGGOMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGFDCPDFBJN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CGFDCPDFBJN { static constexpr ::std::uintptr_t rva = 0xBE4D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGFDCPDFBJN"; using Fn = Fn_CGFDCPDFBJN; };
    ::System::Boolean CGFDCPDFBJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_NKKJPHKBAPD_CGFDCPDFBJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_NKKJPHKBAPD_CGFDCPDFBJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RegionIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegionIndex { static constexpr ::std::uintptr_t rva = 0xBE4EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegionIndex"; using Fn = Fn_get_RegionIndex; };
    ::System::UInt32 get_RegionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_NKKJPHKBAPD_GET_REGIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_NKKJPHKBAPD_GET_REGIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILAIBLNNLAO__NKKJPHKBAPD) == 0x28, "ILAIBLNNLAO__NKKJPHKBAPD size mismatch");
static_assert(offsetof(ILAIBLNNLAO__NKKJPHKBAPD, FANIBEFDIDA) == 0x10, "ILAIBLNNLAO__NKKJPHKBAPD.FANIBEFDIDA offset mismatch");
static_assert(offsetof(ILAIBLNNLAO__NKKJPHKBAPD, OCDIENNPEDA) == 0x18, "ILAIBLNNLAO__NKKJPHKBAPD.OCDIENNPEDA offset mismatch");
static_assert(offsetof(ILAIBLNNLAO__NKKJPHKBAPD, KGPLGNMOABE) == 0x20, "ILAIBLNNLAO__NKKJPHKBAPD.KGPLGNMOABE offset mismatch");
static_assert(offsetof(ILAIBLNNLAO__NKKJPHKBAPD, m_RegionIndex_k_u_BackingField) == 0x24, "ILAIBLNNLAO__NKKJPHKBAPD.m_RegionIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
