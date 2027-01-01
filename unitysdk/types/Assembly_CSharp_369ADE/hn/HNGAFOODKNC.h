#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNGAFOODKNC_CTOR_OFFSET UNITYSDK_OFFSET(0x17872610)
#define HNGAFOODKNC_CCTOR_OFFSET UNITYSDK_OFFSET(0x17872CA0)
#define HNGAFOODKNC_EVALUATE_OFFSET UNITYSDK_OFFSET(0x17872720)

namespace offsets {
struct HNGAFOODKNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56923u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKJLKMCDMGB = 0x28u;
    static constexpr ::std::size_t kField_LPAHJLLOJJP = 0x30u;
    static constexpr ::std::size_t kField_IBLBKLNHKLL = 0x38u;
    static constexpr ::std::size_t kField_PBAHKJBADEO = 0x40u;
    static constexpr ::std::uint32_t kStatic_GBFKGJFHEDM = 0x34C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17872610u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17872CA0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x17872720u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNGAFOODKNC_TypeDefinitionIndex = 56923u;
#pragma pack(push, 1)
class HNGAFOODKNC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::UnityEngine::Transform* HKJLKMCDMGB; // 0x28
    ::UnityEngine::Transform* LPAHJLLOJJP; // 0x30
    ::UnityEngine::Transform* IBLBKLNHKLL; // 0x38
    ::UnityEngine::Transform* PBAHKJBADEO; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_GBFKGJFHEDM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HNGAFOODKNC_TypeDefinitionIndex, 0x34C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByHaveObstacle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17872610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByHaveObstacle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGAFOODKNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByHaveObstacle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGAFOODKNC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17872CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGAFOODKNC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGAFOODKNC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x17872720u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGAFOODKNC_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGAFOODKNC_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNGAFOODKNC) == 0x48, "HNGAFOODKNC size mismatch");
static_assert(offsetof(HNGAFOODKNC, HKJLKMCDMGB) == 0x28, "HNGAFOODKNC.HKJLKMCDMGB offset mismatch");
static_assert(offsetof(HNGAFOODKNC, LPAHJLLOJJP) == 0x30, "HNGAFOODKNC.LPAHJLLOJJP offset mismatch");
static_assert(offsetof(HNGAFOODKNC, IBLBKLNHKLL) == 0x38, "HNGAFOODKNC.IBLBKLNHKLL offset mismatch");
static_assert(offsetof(HNGAFOODKNC, PBAHKJBADEO) == 0x40, "HNGAFOODKNC.PBAHKJBADEO offset mismatch");
UNITYSDK_DIAG_POP
