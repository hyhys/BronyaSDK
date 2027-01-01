#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DACDFPKGELK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IJMOLBPFENE_CTOR_OFFSET UNITYSDK_OFFSET(0xBE0E390)
#define IJMOLBPFENE_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0xBE0E490)
#define IJMOLBPFENE_OOPJCBAIKMA_OFFSET UNITYSDK_OFFSET(0xBE0E670)
#define IJMOLBPFENE_EIPJNDDBOGL_OFFSET UNITYSDK_OFFSET(0xBE0E5A0)

namespace offsets {
struct IJMOLBPFENE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85355u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDNLKDCNEBJ = 0x10u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x18u;
    static constexpr ::std::size_t kField_ILKFLOGDICE = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE0E390u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0xBE0E490u;
    static constexpr int kSlot_AKJABINEGDJ = 4;
    static constexpr ::std::uintptr_t kRva_OOPJCBAIKMA = 0xBE0E670u;
    static constexpr int kSlot_OOPJCBAIKMA = 5;
    static constexpr ::std::uintptr_t kRva_EIPJNDDBOGL = 0xBE0E5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJMOLBPFENE_TypeDefinitionIndex = 85355u;
#pragma pack(push, 1)
class IJMOLBPFENE : public ::Il2CppObject {
public:
    ::System::String* LDNLKDCNEBJ; // 0x10
    ::System::Single HBDJCFFDGDD; // 0x18
    ::UnityEngine::Vector3 ILKFLOGDICE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE0E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJMOLBPFENE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJMOLBPFENE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::DACDFPKGELK (*)(void*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0xBE0E490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::DACDFPKGELK AKJABINEGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJMOLBPFENE_AKJABINEGDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DACDFPKGELK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJMOLBPFENE_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DACDFPKGELK CallVirtual_AKJABINEGDJ() {
        return ::unitysdk::invoke_virtual<::DACDFPKGELK>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OOPJCBAIKMA = ::DACDFPKGELK (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OOPJCBAIKMA { static constexpr ::std::uintptr_t rva = 0xBE0E670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OOPJCBAIKMA"; using Fn = Fn_OOPJCBAIKMA; };
    ::DACDFPKGELK OOPJCBAIKMA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJMOLBPFENE_OOPJCBAIKMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DACDFPKGELK (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJMOLBPFENE_OOPJCBAIKMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DACDFPKGELK CallVirtual_OOPJCBAIKMA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::DACDFPKGELK>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_EIPJNDDBOGL = ::LEEEMFAEDLN* (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_EIPJNDDBOGL { static constexpr ::std::uintptr_t rva = 0xBE0E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIPJNDDBOGL"; using Fn = Fn_EIPJNDDBOGL; };
    ::LEEEMFAEDLN* EIPJNDDBOGL(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJMOLBPFENE_EIPJNDDBOGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEMFAEDLN* (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJMOLBPFENE_EIPJNDDBOGL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJMOLBPFENE) == 0x28, "IJMOLBPFENE size mismatch");
static_assert(offsetof(IJMOLBPFENE, LDNLKDCNEBJ) == 0x10, "IJMOLBPFENE.LDNLKDCNEBJ offset mismatch");
static_assert(offsetof(IJMOLBPFENE, HBDJCFFDGDD) == 0x18, "IJMOLBPFENE.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(IJMOLBPFENE, ILKFLOGDICE) == 0x1C, "IJMOLBPFENE.ILKFLOGDICE offset mismatch");
UNITYSDK_DIAG_POP
