#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EMLPMKPFLAH.h"

#define DGICFAFGCPA_CTOR_OFFSET UNITYSDK_OFFSET(0x10362B40)
#define DGICFAFGCPA_DGPLBNAIIGN_OFFSET UNITYSDK_OFFSET(0x10362B50)
#define DGICFAFGCPA_BIHKNODHIDI_OFFSET UNITYSDK_OFFSET(0x10362BA0)
#define DGICFAFGCPA_KBFDFOGDILL_OFFSET UNITYSDK_OFFSET(0x10362BF0)
#define DGICFAFGCPA_GMFKFFBMACL_OFFSET UNITYSDK_OFFSET(0x10362C50)

namespace offsets {
struct DGICFAFGCPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51462u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNADDNANHBL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10362B40u;
    static constexpr ::std::uintptr_t kRva_DGPLBNAIIGN = 0x10362B50u;
    static constexpr int kSlot_DGPLBNAIIGN = 8;
    static constexpr ::std::uintptr_t kRva_BIHKNODHIDI = 0x10362BA0u;
    static constexpr int kSlot_BIHKNODHIDI = 9;
    static constexpr ::std::uintptr_t kRva_KBFDFOGDILL = 0x10362BF0u;
    static constexpr int kSlot_KBFDFOGDILL = 10;
    static constexpr ::std::uintptr_t kRva_GMFKFFBMACL = 0x10362C50u;
    static constexpr int kSlot_GMFKFFBMACL = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGICFAFGCPA_TypeDefinitionIndex = 51462u;
#pragma pack(push, 1)
class DGICFAFGCPA : public ::EMLPMKPFLAH {
public:
    ::UnityEngine::ScriptableObject* CNADDNANHBL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10362B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ScriptableObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGICFAFGCPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGICFAFGCPA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGPLBNAIIGN = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*);
    struct Hook_DGPLBNAIIGN { static constexpr ::std::uintptr_t rva = 0x10362B50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DGPLBNAIIGN"; using Fn = Fn_DGPLBNAIIGN; };
    ::System::Void DGPLBNAIIGN(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGICFAFGCPA_DGPLBNAIIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGICFAFGCPA_DGPLBNAIIGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DGPLBNAIIGN(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_BIHKNODHIDI = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*);
    struct Hook_BIHKNODHIDI { static constexpr ::std::uintptr_t rva = 0x10362BA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BIHKNODHIDI"; using Fn = Fn_BIHKNODHIDI; };
    ::System::Void BIHKNODHIDI(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGICFAFGCPA_BIHKNODHIDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGICFAFGCPA_BIHKNODHIDI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BIHKNODHIDI(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_KBFDFOGDILL = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, ::System::Single, const ::MethodInfo*);
    struct Hook_KBFDFOGDILL { static constexpr ::std::uintptr_t rva = 0x10362BF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KBFDFOGDILL"; using Fn = Fn_KBFDFOGDILL; };
    ::System::Void KBFDFOGDILL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGICFAFGCPA_KBFDFOGDILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGICFAFGCPA_KBFDFOGDILL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_KBFDFOGDILL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_GMFKFFBMACL = ::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*);
    struct Hook_GMFKFFBMACL { static constexpr ::std::uintptr_t rva = 0x10362C50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GMFKFFBMACL"; using Fn = Fn_GMFKFFBMACL; };
    ::System::Void GMFKFFBMACL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGICFAFGCPA_GMFKFFBMACL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCFBPCBMINH*, ::CCFBPCBMINH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGICFAFGCPA_GMFKFFBMACL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GMFKFFBMACL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGICFAFGCPA) == 0x20, "DGICFAFGCPA size mismatch");
static_assert(offsetof(DGICFAFGCPA, CNADDNANHBL) == 0x18, "DGICFAFGCPA.CNADDNANHBL offset mismatch");
UNITYSDK_DIAG_POP
