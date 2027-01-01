#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ep/EPFGADLHECN.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define GHIJBLJIEFC_CTOR_OFFSET UNITYSDK_OFFSET(0x174B3970)
#define GHIJBLJIEFC_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x174B2010)
#define GHIJBLJIEFC_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0x174B2020)
#define GHIJBLJIEFC_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x174B2030)
#define GHIJBLJIEFC_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x174B2040)
#define GHIJBLJIEFC_NOONABGDKLO_OFFSET UNITYSDK_OFFSET(0x174B2050)
#define GHIJBLJIEFC_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x174B20E0)
#define GHIJBLJIEFC_DBCJCOGGODF_OFFSET UNITYSDK_OFFSET(0x174B2720)
#define GHIJBLJIEFC_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0x174B2670)
#define GHIJBLJIEFC_OCNMIGIECAJ_OFFSET UNITYSDK_OFFSET(0x174B2A90)
#define GHIJBLJIEFC_BMEECNHHBKO_OFFSET UNITYSDK_OFFSET(0x174B2E50)
#define GHIJBLJIEFC_NKHKMHCPAHO_OFFSET UNITYSDK_OFFSET(0x174B2A30)
#define GHIJBLJIEFC_JCFBHIFFDGM_OFFSET UNITYSDK_OFFSET(0x174B2D60)
#define GHIJBLJIEFC_GHKFHPCCKKN_OFFSET UNITYSDK_OFFSET(0x174B3770)
#define GHIJBLJIEFC_IKLDNENPLDN_OFFSET UNITYSDK_OFFSET(0x174B3920)

namespace offsets {
struct GHIJBLJIEFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54275u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBNPHHCEJKD = 0x10u;
    static constexpr ::std::size_t kField_m_Offset_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_IJNBNFHBENO = 0x20u;
    static constexpr ::std::size_t kField_m_Size_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174B3970u;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x174B2010u;
    static constexpr ::std::uintptr_t kRva_set_Offset = 0x174B2020u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0x174B2030u;
    static constexpr ::std::uintptr_t kRva_set_Size = 0x174B2040u;
    static constexpr ::std::uintptr_t kRva_NOONABGDKLO = 0x174B2050u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0x174B20E0u;
    static constexpr ::std::uintptr_t kRva_DBCJCOGGODF = 0x174B2720u;
    static constexpr ::std::uintptr_t kRva_BNNKNIJBGPA = 0x174B2670u;
    static constexpr ::std::uintptr_t kRva_OCNMIGIECAJ = 0x174B2A90u;
    static constexpr ::std::uintptr_t kRva_BMEECNHHBKO = 0x174B2E50u;
    static constexpr ::std::uintptr_t kRva_NKHKMHCPAHO = 0x174B2A30u;
    static constexpr ::std::uintptr_t kRva_JCFBHIFFDGM = 0x174B2D60u;
    static constexpr ::std::uintptr_t kRva_GHKFHPCCKKN = 0x174B3770u;
    static constexpr ::std::uintptr_t kRva_IKLDNENPLDN = 0x174B3920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHIJBLJIEFC_TypeDefinitionIndex = 54275u;
#pragma pack(push, 1)
class GHIJBLJIEFC : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Boolean>* EBNPHHCEJKD; // 0x10
    ::UnityEngine::Vector2Int m_Offset_k_u_BackingField; // 0x18
    ::EPFGADLHECN IJNBNFHBENO; // 0x20
    ::UnityEngine::Vector2Int m_Size_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174B3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIJBLJIEFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIJBLJIEFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Offset = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x174B2010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::UnityEngine::Vector2Int get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIJBLJIEFC_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIJBLJIEFC_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Offset = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_set_Offset { static constexpr ::std::uintptr_t rva = 0x174B2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Offset"; using Fn = Fn_set_Offset; };
    ::System::Void set_Offset(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIJBLJIEFC_SET_OFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIJBLJIEFC_SET_OFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Size = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0x174B2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::UnityEngine::Vector2Int get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIJBLJIEFC_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIJBLJIEFC_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Size = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_set_Size { static constexpr ::std::uintptr_t rva = 0x174B2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Size"; using Fn = Fn_set_Size; };
    ::System::Void set_Size(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIJBLJIEFC_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIJBLJIEFC_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOONABGDKLO = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_NOONABGDKLO { static constexpr ::std::uintptr_t rva = 0x174B2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOONABGDKLO"; using Fn = Fn_NOONABGDKLO; };
    ::UnityEngine::Vector2Int NOONABGDKLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIJBLJIEFC_NOONABGDKLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIJBLJIEFC_NOONABGDKLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0x174B20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIJBLJIEFC_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIJBLJIEFC_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DBCJCOGGODF = ::System::Void (*)(void*, ::EPFGADLHECN, const ::MethodInfo*);
    struct Hook_DBCJCOGGODF { static constexpr ::std::uintptr_t rva = 0x174B2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBCJCOGGODF"; using Fn = Fn_DBCJCOGGODF; };
    ::System::Void DBCJCOGGODF(::EPFGADLHECN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIJBLJIEFC_DBCJCOGGODF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPFGADLHECN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIJBLJIEFC_DBCJCOGGODF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNNKNIJBGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNNKNIJBGPA { static constexpr ::std::uintptr_t rva = 0x174B2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNKNIJBGPA"; using Fn = Fn_BNNKNIJBGPA; };
    ::System::Void BNNKNIJBGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIJBLJIEFC_BNNKNIJBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIJBLJIEFC_BNNKNIJBGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCNMIGIECAJ = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Bounds>*, const ::MethodInfo*);
    struct Hook_OCNMIGIECAJ { static constexpr ::std::uintptr_t rva = 0x174B2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCNMIGIECAJ"; using Fn = Fn_OCNMIGIECAJ; };
    ::System::Void OCNMIGIECAJ(::Il2CppList<::UnityEngine::Bounds>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIJBLJIEFC_OCNMIGIECAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Bounds>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIJBLJIEFC_OCNMIGIECAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMEECNHHBKO = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_BMEECNHHBKO { static constexpr ::std::uintptr_t rva = 0x174B2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEECNHHBKO"; using Fn = Fn_BMEECNHHBKO; };
    ::System::Void BMEECNHHBKO(::Il2CppList<::UnityEngine::Vector4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIJBLJIEFC_BMEECNHHBKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIJBLJIEFC_BMEECNHHBKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKHKMHCPAHO = ::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_NKHKMHCPAHO { static constexpr ::std::uintptr_t rva = 0x174B2A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKHKMHCPAHO"; using Fn = Fn_NKHKMHCPAHO; };
    ::System::Int32 NKHKMHCPAHO(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIJBLJIEFC_NKHKMHCPAHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIJBLJIEFC_NKHKMHCPAHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCFBHIFFDGM = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_JCFBHIFFDGM { static constexpr ::std::uintptr_t rva = 0x174B2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCFBHIFFDGM"; using Fn = Fn_JCFBHIFFDGM; };
    ::System::Boolean JCFBHIFFDGM(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIJBLJIEFC_JCFBHIFFDGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIJBLJIEFC_JCFBHIFFDGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHKFHPCCKKN = ::System::Boolean (*)(void*, ::GHIJBLJIEFC*, const ::MethodInfo*);
    struct Hook_GHKFHPCCKKN { static constexpr ::std::uintptr_t rva = 0x174B3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHKFHPCCKKN"; using Fn = Fn_GHKFHPCCKKN; };
    ::System::Boolean GHKFHPCCKKN(::GHIJBLJIEFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIJBLJIEFC_GHKFHPCCKKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHIJBLJIEFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIJBLJIEFC_GHKFHPCCKKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKLDNENPLDN = ::GHIJBLJIEFC* (*)(void*, ::GHIJBLJIEFC*, const ::MethodInfo*);
    struct Hook_IKLDNENPLDN { static constexpr ::std::uintptr_t rva = 0x174B3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKLDNENPLDN"; using Fn = Fn_IKLDNENPLDN; };
    ::GHIJBLJIEFC* IKLDNENPLDN(::GHIJBLJIEFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHIJBLJIEFC_IKLDNENPLDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHIJBLJIEFC* (*)(void*, ::GHIJBLJIEFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHIJBLJIEFC_IKLDNENPLDN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHIJBLJIEFC) == 0x40, "GHIJBLJIEFC size mismatch");
static_assert(offsetof(GHIJBLJIEFC, EBNPHHCEJKD) == 0x10, "GHIJBLJIEFC.EBNPHHCEJKD offset mismatch");
static_assert(offsetof(GHIJBLJIEFC, m_Offset_k_u_BackingField) == 0x18, "GHIJBLJIEFC.m_Offset_k_u_BackingField offset mismatch");
static_assert(offsetof(GHIJBLJIEFC, IJNBNFHBENO) == 0x20, "GHIJBLJIEFC.IJNBNFHBENO offset mismatch");
static_assert(offsetof(GHIJBLJIEFC, m_Size_k_u_BackingField) == 0x38, "GHIJBLJIEFC.m_Size_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
