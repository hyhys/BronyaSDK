#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKPDJBACPGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC9F04F0)
#define MKPDJBACPGK_GET_ANIMATIONSELECTOR_OFFSET UNITYSDK_OFFSET(0xC9F05A0)
#define MKPDJBACPGK_GET_CLIPSELECTOR_OFFSET UNITYSDK_OFFSET(0xC9F05B0)
#define MKPDJBACPGK_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xC9F05C0)

namespace offsets {
struct MKPDJBACPGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51662u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnimationSelector_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ClipSelector_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9F04F0u;
    static constexpr ::std::uintptr_t kRva_get_AnimationSelector = 0xC9F05A0u;
    static constexpr ::std::uintptr_t kRva_get_ClipSelector = 0xC9F05B0u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0xC9F05C0u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKPDJBACPGK_TypeDefinitionIndex = 51662u;
#pragma pack(push, 1)
class MKPDJBACPGK : public ::Il2CppObject {
public:
    ::Il2CppObject* m_AnimationSelector_k_u_BackingField; // 0x10
    ::Il2CppObject* m_ClipSelector_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9F04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPDJBACPGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPDJBACPGK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AnimationSelector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimationSelector { static constexpr ::std::uintptr_t rva = 0xC9F05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimationSelector"; using Fn = Fn_get_AnimationSelector; };
    ::Il2CppObject* get_AnimationSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPDJBACPGK_GET_ANIMATIONSELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPDJBACPGK_GET_ANIMATIONSELECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClipSelector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClipSelector { static constexpr ::std::uintptr_t rva = 0xC9F05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClipSelector"; using Fn = Fn_get_ClipSelector; };
    ::Il2CppObject* get_ClipSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPDJBACPGK_GET_CLIPSELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPDJBACPGK_GET_CLIPSELECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0xC9F05C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPDJBACPGK_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPDJBACPGK_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKPDJBACPGK) == 0x20, "MKPDJBACPGK size mismatch");
static_assert(offsetof(MKPDJBACPGK, m_AnimationSelector_k_u_BackingField) == 0x10, "MKPDJBACPGK.m_AnimationSelector_k_u_BackingField offset mismatch");
static_assert(offsetof(MKPDJBACPGK, m_ClipSelector_k_u_BackingField) == 0x18, "MKPDJBACPGK.m_ClipSelector_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
