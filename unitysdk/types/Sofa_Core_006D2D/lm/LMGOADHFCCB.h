#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMGOADHFCCB_CTOR_OFFSET UNITYSDK_OFFSET(0x20E25220)
#define LMGOADHFCCB_GET_MESSAGESELECTOR_OFFSET UNITYSDK_OFFSET(0x20E252A0)
#define LMGOADHFCCB_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20E252B0)

namespace offsets {
struct LMGOADHFCCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45966u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MessageSelector_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E25220u;
    static constexpr ::std::uintptr_t kRva_get_MessageSelector = 0x20E252A0u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0x20E252B0u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMGOADHFCCB_TypeDefinitionIndex = 45966u;
#pragma pack(push, 1)
class LMGOADHFCCB : public ::Il2CppObject {
public:
    ::Il2CppObject* m_MessageSelector_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E25220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGOADHFCCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGOADHFCCB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MessageSelector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageSelector { static constexpr ::std::uintptr_t rva = 0x20E252A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageSelector"; using Fn = Fn_get_MessageSelector; };
    ::Il2CppObject* get_MessageSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGOADHFCCB_GET_MESSAGESELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGOADHFCCB_GET_MESSAGESELECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0x20E252B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGOADHFCCB_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGOADHFCCB_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMGOADHFCCB) == 0x18, "LMGOADHFCCB size mismatch");
static_assert(offsetof(LMGOADHFCCB, m_MessageSelector_k_u_BackingField) == 0x10, "LMGOADHFCCB.m_MessageSelector_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
