#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIEOJMNLGHA_CTOR_OFFSET UNITYSDK_OFFSET(0xCF65470)
#define OIEOJMNLGHA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCF65500)
#define OIEOJMNLGHA_JIFCKOBKALE_OFFSET UNITYSDK_OFFSET(0xCF66290)
#define OIEOJMNLGHA_IMIKOCLFION_OFFSET UNITYSDK_OFFSET(0xCF65A50)

namespace offsets {
struct OIEOJMNLGHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87679u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGKPKBEGEGG = 0x10u;
    static constexpr ::std::size_t kField_FDMCOCABEDP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF65470u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCF65500u;
    static constexpr ::std::uintptr_t kRva_JIFCKOBKALE = 0xCF66290u;
    static constexpr ::std::uintptr_t kRva_IMIKOCLFION = 0xCF65A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIEOJMNLGHA_TypeDefinitionIndex = 87679u;
#pragma pack(push, 1)
class OIEOJMNLGHA : public ::Il2CppObject {
public:
    ::OEOKJAHHFOJ* NGKPKBEGEGG; // 0x10
    ::HNFFEOKBPKH* FDMCOCABEDP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HNFFEOKBPKH*, ::OEOKJAHHFOJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF65470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HNFFEOKBPKH* a1, ::OEOKJAHHFOJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIEOJMNLGHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNFFEOKBPKH*, ::OEOKJAHHFOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIEOJMNLGHA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AGDCEOLGJIK* (*)(void*, ::EOILLAEEDLN*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCF65500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::AGDCEOLGJIK* BPLPBPMEODA(::EOILLAEEDLN* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIEOJMNLGHA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGDCEOLGJIK* (*)(void*, ::EOILLAEEDLN*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIEOJMNLGHA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JIFCKOBKALE = ::DLMAKPHOCGG* (*)(::EOILLAEEDLN*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JIFCKOBKALE { static constexpr ::std::uintptr_t rva = 0xCF66290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFCKOBKALE"; using Fn = Fn_JIFCKOBKALE; };
    static ::DLMAKPHOCGG* JIFCKOBKALE(::EOILLAEEDLN* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIEOJMNLGHA_JIFCKOBKALE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLMAKPHOCGG* (*)(::EOILLAEEDLN*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIEOJMNLGHA_JIFCKOBKALE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IMIKOCLFION = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IMIKOCLFION { static constexpr ::std::uintptr_t rva = 0xCF65A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMIKOCLFION"; using Fn = Fn_IMIKOCLFION; };
    static ::Il2CppObject* IMIKOCLFION(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIEOJMNLGHA_IMIKOCLFION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIEOJMNLGHA_IMIKOCLFION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIEOJMNLGHA) == 0x20, "OIEOJMNLGHA size mismatch");
static_assert(offsetof(OIEOJMNLGHA, NGKPKBEGEGG) == 0x10, "OIEOJMNLGHA.NGKPKBEGEGG offset mismatch");
static_assert(offsetof(OIEOJMNLGHA, FDMCOCABEDP) == 0x18, "OIEOJMNLGHA.FDMCOCABEDP offset mismatch");
UNITYSDK_DIAG_POP
