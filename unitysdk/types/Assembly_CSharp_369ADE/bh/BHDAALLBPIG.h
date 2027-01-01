#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJCABDDEGOE__MeasureAction.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define BHDAALLBPIG_CTOR_OFFSET UNITYSDK_OFFSET(0xC23FAF0)
#define BHDAALLBPIG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC23FA00)
#define BHDAALLBPIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC23FB00)
#define BHDAALLBPIG_AIPHNDLOLEN_OFFSET UNITYSDK_OFFSET(0xC23FC50)

namespace offsets {
struct BHDAALLBPIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64906u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKIJJKHMPDO = 0x10u;
    static constexpr ::std::size_t kField_GBKKLJAOLEP = 0x18u;
    static constexpr ::std::size_t kField_HGLFBAAHBFB = 0x20u;
    static constexpr ::std::size_t kField_JCHFCNFHCMM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC23FAF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC23FA00u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC23FB00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_AIPHNDLOLEN = 0xC23FC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHDAALLBPIG_TypeDefinitionIndex = 64906u;
#pragma pack(push, 1)
class BHDAALLBPIG : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector2Int>* PKIJJKHMPDO; // 0x10
    ::Il2CppList<::UnityEngine::Vector2Int>* GBKKLJAOLEP; // 0x18
    ::UnityEngine::Vector2 HGLFBAAHBFB; // 0x20
    ::MJCABDDEGOE__MeasureAction JCHFCNFHCMM; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC23FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHDAALLBPIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHDAALLBPIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BHDAALLBPIG* (*)(::MJCABDDEGOE__MeasureAction, ::Il2CppList<::UnityEngine::Vector2Int>*, ::Il2CppObject*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC23FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BHDAALLBPIG* BPLPBPMEODA(::MJCABDDEGOE__MeasureAction a1, ::Il2CppList<::UnityEngine::Vector2Int>* a2, ::Il2CppObject* a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHDAALLBPIG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BHDAALLBPIG* (*)(::MJCABDDEGOE__MeasureAction, ::Il2CppList<::UnityEngine::Vector2Int>*, ::Il2CppObject*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHDAALLBPIG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC23FB00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHDAALLBPIG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHDAALLBPIG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_AIPHNDLOLEN = ::System::String* (*)(void*, ::MJCABDDEGOE__MeasureAction, const ::MethodInfo*);
    struct Hook_AIPHNDLOLEN { static constexpr ::std::uintptr_t rva = 0xC23FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIPHNDLOLEN"; using Fn = Fn_AIPHNDLOLEN; };
    ::System::String* AIPHNDLOLEN(::MJCABDDEGOE__MeasureAction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHDAALLBPIG_AIPHNDLOLEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MJCABDDEGOE__MeasureAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHDAALLBPIG_AIPHNDLOLEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHDAALLBPIG) == 0x30, "BHDAALLBPIG size mismatch");
static_assert(offsetof(BHDAALLBPIG, PKIJJKHMPDO) == 0x10, "BHDAALLBPIG.PKIJJKHMPDO offset mismatch");
static_assert(offsetof(BHDAALLBPIG, GBKKLJAOLEP) == 0x18, "BHDAALLBPIG.GBKKLJAOLEP offset mismatch");
static_assert(offsetof(BHDAALLBPIG, HGLFBAAHBFB) == 0x20, "BHDAALLBPIG.HGLFBAAHBFB offset mismatch");
static_assert(offsetof(BHDAALLBPIG, JCHFCNFHCMM) == 0x28, "BHDAALLBPIG.JCHFCNFHCMM offset mismatch");
UNITYSDK_DIAG_POP
