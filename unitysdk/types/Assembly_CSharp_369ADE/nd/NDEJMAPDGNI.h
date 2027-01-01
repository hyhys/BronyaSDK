#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/bd/BDLLMBMMMJG.h"

#define NDEJMAPDGNI_CTOR_OFFSET UNITYSDK_OFFSET(0xCB99100)
#define NDEJMAPDGNI_GET_FROM_OFFSET UNITYSDK_OFFSET(0xCB991F0)
#define NDEJMAPDGNI_GET_TO_OFFSET UNITYSDK_OFFSET(0xCB99200)
#define NDEJMAPDGNI_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xCB99210)
#define NDEJMAPDGNI_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xCB99220)

namespace offsets {
struct NDEJMAPDGNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51651u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_From_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_To_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB99100u;
    static constexpr ::std::uintptr_t kRva_get_From = 0xCB991F0u;
    static constexpr ::std::uintptr_t kRva_get_To = 0xCB99200u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0xCB99210u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0xCB99220u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDEJMAPDGNI_TypeDefinitionIndex = 51651u;
#pragma pack(push, 1)
class NDEJMAPDGNI : public ::Il2CppObject {
public:
    ::Il2CppObject* m_From_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Duration_k_u_BackingField; // 0x18
    ::Il2CppObject* m_To_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB99100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEJMAPDGNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEJMAPDGNI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_From = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_From { static constexpr ::std::uintptr_t rva = 0xCB991F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_From"; using Fn = Fn_get_From; };
    ::Il2CppObject* get_From(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEJMAPDGNI_GET_FROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEJMAPDGNI_GET_FROM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_To = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_To { static constexpr ::std::uintptr_t rva = 0xCB99200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_To"; using Fn = Fn_get_To; };
    ::Il2CppObject* get_To(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEJMAPDGNI_GET_TO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEJMAPDGNI_GET_TO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Duration = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0xCB99210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::Il2CppObject* get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEJMAPDGNI_GET_DURATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEJMAPDGNI_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::BDLLMBMMMJG, ::PNDPEGGBAIM*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0xCB99220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::BDLLMBMMMJG a1, ::PNDPEGGBAIM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEJMAPDGNI_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::BDLLMBMMMJG, ::PNDPEGGBAIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEJMAPDGNI_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::BDLLMBMMMJG a1, ::PNDPEGGBAIM* a2) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDEJMAPDGNI) == 0x28, "NDEJMAPDGNI size mismatch");
static_assert(offsetof(NDEJMAPDGNI, m_From_k_u_BackingField) == 0x10, "NDEJMAPDGNI.m_From_k_u_BackingField offset mismatch");
static_assert(offsetof(NDEJMAPDGNI, m_Duration_k_u_BackingField) == 0x18, "NDEJMAPDGNI.m_Duration_k_u_BackingField offset mismatch");
static_assert(offsetof(NDEJMAPDGNI, m_To_k_u_BackingField) == 0x20, "NDEJMAPDGNI.m_To_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
