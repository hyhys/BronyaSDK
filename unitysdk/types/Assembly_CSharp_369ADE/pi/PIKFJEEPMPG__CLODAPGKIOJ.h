#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PIKFJEEPMPG_CLODAPGKIOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B28E0)
#define PIKFJEEPMPG_CLODAPGKIOJ_NEKMKLLJPFD_OFFSET UNITYSDK_OFFSET(0xD3B0F20)
#define PIKFJEEPMPG_CLODAPGKIOJ_GLHOCPGKOEA_OFFSET UNITYSDK_OFFSET(0xD3B1ED0)
#define PIKFJEEPMPG_CLODAPGKIOJ_FHPAOJGFHHE_OFFSET UNITYSDK_OFFSET(0xD3B2900)
#define PIKFJEEPMPG_CLODAPGKIOJ_NFDNHGMCHML_OFFSET UNITYSDK_OFFSET(0xD3B2A40)
#define PIKFJEEPMPG_CLODAPGKIOJ_DEFOLDBLKKM_OFFSET UNITYSDK_OFFSET(0xD3B2AB0)

namespace offsets {
struct PIKFJEEPMPG__CLODAPGKIOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73826u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGJLBGPJOCK = 0x10u;
    static constexpr ::std::size_t kField_DGHNBLMLBDL = 0x18u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3B28E0u;
    static constexpr ::std::uintptr_t kRva_NEKMKLLJPFD = 0xD3B0F20u;
    static constexpr ::std::uintptr_t kRva_GLHOCPGKOEA = 0xD3B1ED0u;
    static constexpr ::std::uintptr_t kRva_FHPAOJGFHHE = 0xD3B2900u;
    static constexpr ::std::uintptr_t kRva_NFDNHGMCHML = 0xD3B2A40u;
    static constexpr int kSlot_NFDNHGMCHML = 4;
    static constexpr ::std::uintptr_t kRva_DEFOLDBLKKM = 0xD3B2AB0u;
    static constexpr int kSlot_DEFOLDBLKKM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIKFJEEPMPG__CLODAPGKIOJ_TypeDefinitionIndex = 73826u;
#pragma pack(push, 1)
class PIKFJEEPMPG__CLODAPGKIOJ : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 PGJLBGPJOCK; // 0x10
    ::UnityEngine::Vector2 DGHNBLMLBDL; // 0x18
    ::UnityEngine::Vector2 IDKONBFPBLH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3B28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_CLODAPGKIOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_CLODAPGKIOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEKMKLLJPFD = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NEKMKLLJPFD { static constexpr ::std::uintptr_t rva = 0xD3B0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEKMKLLJPFD"; using Fn = Fn_NEKMKLLJPFD; };
    ::UnityEngine::Vector3 NEKMKLLJPFD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_CLODAPGKIOJ_NEKMKLLJPFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_CLODAPGKIOJ_NEKMKLLJPFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLHOCPGKOEA = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GLHOCPGKOEA { static constexpr ::std::uintptr_t rva = 0xD3B1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLHOCPGKOEA"; using Fn = Fn_GLHOCPGKOEA; };
    ::System::Boolean GLHOCPGKOEA(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_CLODAPGKIOJ_GLHOCPGKOEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_CLODAPGKIOJ_GLHOCPGKOEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHPAOJGFHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHPAOJGFHHE { static constexpr ::std::uintptr_t rva = 0xD3B2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPAOJGFHHE"; using Fn = Fn_FHPAOJGFHHE; };
    ::System::Void FHPAOJGFHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_CLODAPGKIOJ_FHPAOJGFHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_CLODAPGKIOJ_FHPAOJGFHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFDNHGMCHML = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_NFDNHGMCHML { static constexpr ::std::uintptr_t rva = 0xD3B2A40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NFDNHGMCHML"; using Fn = Fn_NFDNHGMCHML; };
    ::System::Boolean NFDNHGMCHML(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_CLODAPGKIOJ_NFDNHGMCHML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_CLODAPGKIOJ_NFDNHGMCHML_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NFDNHGMCHML(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_DEFOLDBLKKM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DEFOLDBLKKM { static constexpr ::std::uintptr_t rva = 0xD3B2AB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DEFOLDBLKKM"; using Fn = Fn_DEFOLDBLKKM; };
    ::System::Void DEFOLDBLKKM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKFJEEPMPG_CLODAPGKIOJ_DEFOLDBLKKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKFJEEPMPG_CLODAPGKIOJ_DEFOLDBLKKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DEFOLDBLKKM(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIKFJEEPMPG__CLODAPGKIOJ) == 0x28, "PIKFJEEPMPG__CLODAPGKIOJ size mismatch");
static_assert(offsetof(PIKFJEEPMPG__CLODAPGKIOJ, PGJLBGPJOCK) == 0x10, "PIKFJEEPMPG__CLODAPGKIOJ.PGJLBGPJOCK offset mismatch");
static_assert(offsetof(PIKFJEEPMPG__CLODAPGKIOJ, DGHNBLMLBDL) == 0x18, "PIKFJEEPMPG__CLODAPGKIOJ.DGHNBLMLBDL offset mismatch");
static_assert(offsetof(PIKFJEEPMPG__CLODAPGKIOJ, IDKONBFPBLH) == 0x20, "PIKFJEEPMPG__CLODAPGKIOJ.IDKONBFPBLH offset mismatch");
UNITYSDK_DIAG_POP
