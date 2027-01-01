#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NIOOIMFLHDC_CTOR_OFFSET UNITYSDK_OFFSET(0xCC95CE0)
#define NIOOIMFLHDC_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCC95CF0)
#define NIOOIMFLHDC_CNKCIHBHJGI_OFFSET UNITYSDK_OFFSET(0xCC966B0)
#define NIOOIMFLHDC_FKJAIHCPMAM_OFFSET UNITYSDK_OFFSET(0xCC97020)
#define NIOOIMFLHDC_DOFPLLNLBIJ_OFFSET UNITYSDK_OFFSET(0xCC96710)
#define NIOOIMFLHDC_PFLPCNPMKBD_OFFSET UNITYSDK_OFFSET(0xCC973B0)
#define NIOOIMFLHDC_CNAPIGDLAAN_OFFSET UNITYSDK_OFFSET(0xCC96D40)

namespace offsets {
struct NIOOIMFLHDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82285u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC95CE0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCC95CF0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_CNKCIHBHJGI = 0xCC966B0u;
    static constexpr ::std::uintptr_t kRva_FKJAIHCPMAM = 0xCC97020u;
    static constexpr ::std::uintptr_t kRva_DOFPLLNLBIJ = 0xCC96710u;
    static constexpr ::std::uintptr_t kRva_PFLPCNPMKBD = 0xCC973B0u;
    static constexpr ::std::uintptr_t kRva_CNAPIGDLAAN = 0xCC96D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIOOIMFLHDC_TypeDefinitionIndex = 82285u;
#pragma pack(push, 1)
class NIOOIMFLHDC : public ::Il2CppObject {
public:
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x10
    ::OMNJCDDMLHI* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC95CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIOOIMFLHDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIOOIMFLHDC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCC95CF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIOOIMFLHDC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIOOIMFLHDC_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CNKCIHBHJGI = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_CNKCIHBHJGI { static constexpr ::std::uintptr_t rva = 0xCC966B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNKCIHBHJGI"; using Fn = Fn_CNKCIHBHJGI; };
    ::System::Void CNKCIHBHJGI(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIOOIMFLHDC_CNKCIHBHJGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIOOIMFLHDC_CNKCIHBHJGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKJAIHCPMAM = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_FKJAIHCPMAM { static constexpr ::std::uintptr_t rva = 0xCC97020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKJAIHCPMAM"; using Fn = Fn_FKJAIHCPMAM; };
    ::System::Void FKJAIHCPMAM(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIOOIMFLHDC_FKJAIHCPMAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIOOIMFLHDC_FKJAIHCPMAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOFPLLNLBIJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DOFPLLNLBIJ { static constexpr ::std::uintptr_t rva = 0xCC96710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFPLLNLBIJ"; using Fn = Fn_DOFPLLNLBIJ; };
    ::System::Void DOFPLLNLBIJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIOOIMFLHDC_DOFPLLNLBIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIOOIMFLHDC_DOFPLLNLBIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFLPCNPMKBD = ::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PFLPCNPMKBD { static constexpr ::std::uintptr_t rva = 0xCC973B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFLPCNPMKBD"; using Fn = Fn_PFLPCNPMKBD; };
    ::UnityEngine::Vector2Int PFLPCNPMKBD(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIOOIMFLHDC_PFLPCNPMKBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIOOIMFLHDC_PFLPCNPMKBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNAPIGDLAAN = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_CNAPIGDLAAN { static constexpr ::std::uintptr_t rva = 0xCC96D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNAPIGDLAAN"; using Fn = Fn_CNAPIGDLAAN; };
    ::System::Void CNAPIGDLAAN(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIOOIMFLHDC_CNAPIGDLAAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIOOIMFLHDC_CNAPIGDLAAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIOOIMFLHDC) == 0x20, "NIOOIMFLHDC size mismatch");
static_assert(offsetof(NIOOIMFLHDC, PDENFEFCAGN) == 0x10, "NIOOIMFLHDC.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NIOOIMFLHDC, EEFMDEHLLFI) == 0x18, "NIOOIMFLHDC.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
