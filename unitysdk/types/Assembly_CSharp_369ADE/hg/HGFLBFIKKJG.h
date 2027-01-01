#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pj/PJNIKOFAFJB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define HGFLBFIKKJG_CTOR_OFFSET UNITYSDK_OFFSET(0x17757460)
#define HGFLBFIKKJG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x177572C0)
#define HGFLBFIKKJG_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x17757490)
#define HGFLBFIKKJG_KEHEOONBAFJ_OFFSET UNITYSDK_OFFSET(0x177575B0)

namespace offsets {
struct HGFLBFIKKJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76863u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICNGAHPIELO = 0x90u;
    static constexpr ::std::size_t kField_HGDDJKAEANO = 0x94u;
    static constexpr ::std::size_t kField_NDCKINGBNND = 0x98u;
    static constexpr ::std::size_t kField_NGHJHOOMNIM = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17757460u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x177572C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x17757490u;
    static constexpr ::std::uintptr_t kRva_KEHEOONBAFJ = 0x177575B0u;
    static constexpr int kSlot_KEHEOONBAFJ = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGFLBFIKKJG_TypeDefinitionIndex = 76863u;
#pragma pack(push, 1)
class HGFLBFIKKJG : public ::PJNIKOFAFJB {
public:
    ::System::Single ICNGAHPIELO; // 0x90
    ::System::Single HGDDJKAEANO; // 0x94
    ::System::Single NDCKINGBNND; // 0x98
    ::System::Single NGHJHOOMNIM; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17757460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFLBFIKKJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFLBFIKKJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HGFLBFIKKJG* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x177572C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HGFLBFIKKJG* BPLPBPMEODA(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFLBFIKKJG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGFLBFIKKJG* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFLBFIKKJG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::HGFLBFIKKJG* (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x17757490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::HGFLBFIKKJG* BPLPBPMEODA_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFLBFIKKJG_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGFLBFIKKJG* (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFLBFIKKJG_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KEHEOONBAFJ = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_KEHEOONBAFJ { static constexpr ::std::uintptr_t rva = 0x177575B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KEHEOONBAFJ"; using Fn = Fn_KEHEOONBAFJ; };
    ::System::Void KEHEOONBAFJ(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFLBFIKKJG_KEHEOONBAFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFLBFIKKJG_KEHEOONBAFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KEHEOONBAFJ(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGFLBFIKKJG) == 0xA0, "HGFLBFIKKJG size mismatch");
static_assert(offsetof(HGFLBFIKKJG, ICNGAHPIELO) == 0x90, "HGFLBFIKKJG.ICNGAHPIELO offset mismatch");
static_assert(offsetof(HGFLBFIKKJG, HGDDJKAEANO) == 0x94, "HGFLBFIKKJG.HGDDJKAEANO offset mismatch");
static_assert(offsetof(HGFLBFIKKJG, NDCKINGBNND) == 0x98, "HGFLBFIKKJG.NDCKINGBNND offset mismatch");
static_assert(offsetof(HGFLBFIKKJG, NGHJHOOMNIM) == 0x9C, "HGFLBFIKKJG.NGHJHOOMNIM offset mismatch");
UNITYSDK_DIAG_POP
