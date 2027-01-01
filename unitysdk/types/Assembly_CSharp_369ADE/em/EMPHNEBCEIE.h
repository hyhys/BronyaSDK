#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMPHNEBCEIE_CTOR_OFFSET UNITYSDK_OFFSET(0x16F7ADB0)
#define EMPHNEBCEIE_HJLDAMJPCKH_OFFSET UNITYSDK_OFFSET(0x16F797D0)
#define EMPHNEBCEIE_NFAAKEHMPFA_OFFSET UNITYSDK_OFFSET(0x16F79DE0)
#define EMPHNEBCEIE_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x16F79F80)
#define EMPHNEBCEIE_BBIMDNBFOCJ_OFFSET UNITYSDK_OFFSET(0x16F7A460)
#define EMPHNEBCEIE_HMPDCLHIPHI_OFFSET UNITYSDK_OFFSET(0x16F7A920)

namespace offsets {
struct EMPHNEBCEIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58640u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHCHOBLPJGO = 0x10u;
    static constexpr ::std::size_t kField_OHCJEIDJIKC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F7ADB0u;
    static constexpr ::std::uintptr_t kRva_HJLDAMJPCKH = 0x16F797D0u;
    static constexpr ::std::uintptr_t kRva_NFAAKEHMPFA = 0x16F79DE0u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x16F79F80u;
    static constexpr ::std::uintptr_t kRva_BBIMDNBFOCJ = 0x16F7A460u;
    static constexpr ::std::uintptr_t kRva_HMPDCLHIPHI = 0x16F7A920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMPHNEBCEIE_TypeDefinitionIndex = 58640u;
#pragma pack(push, 1)
class EMPHNEBCEIE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* NHCHOBLPJGO; // 0x10
    ::Il2CppObject* OHCJEIDJIKC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F7ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHNEBCEIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHNEBCEIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJLDAMJPCKH = ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_HJLDAMJPCKH { static constexpr ::std::uintptr_t rva = 0x16F797D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJLDAMJPCKH"; using Fn = Fn_HJLDAMJPCKH; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* HJLDAMJPCKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHNEBCEIE_HJLDAMJPCKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHNEBCEIE_HJLDAMJPCKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFAAKEHMPFA = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_NFAAKEHMPFA { static constexpr ::std::uintptr_t rva = 0x16F79DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFAAKEHMPFA"; using Fn = Fn_NFAAKEHMPFA; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* NFAAKEHMPFA(::System::UInt32 a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHNEBCEIE_NFAAKEHMPFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHNEBCEIE_NFAAKEHMPFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::EMPHNEBCEIE*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x16F79F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::EMPHNEBCEIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHNEBCEIE_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMPHNEBCEIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHNEBCEIE_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBIMDNBFOCJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBIMDNBFOCJ { static constexpr ::std::uintptr_t rva = 0x16F7A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBIMDNBFOCJ"; using Fn = Fn_BBIMDNBFOCJ; };
    ::System::Void BBIMDNBFOCJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHNEBCEIE_BBIMDNBFOCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHNEBCEIE_BBIMDNBFOCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMPDCLHIPHI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMPDCLHIPHI { static constexpr ::std::uintptr_t rva = 0x16F7A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPDCLHIPHI"; using Fn = Fn_HMPDCLHIPHI; };
    ::System::Void HMPDCLHIPHI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHNEBCEIE_HMPDCLHIPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHNEBCEIE_HMPDCLHIPHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMPHNEBCEIE) == 0x20, "EMPHNEBCEIE size mismatch");
static_assert(offsetof(EMPHNEBCEIE, NHCHOBLPJGO) == 0x10, "EMPHNEBCEIE.NHCHOBLPJGO offset mismatch");
static_assert(offsetof(EMPHNEBCEIE, OHCJEIDJIKC) == 0x18, "EMPHNEBCEIE.OHCJEIDJIKC offset mismatch");
UNITYSDK_DIAG_POP
