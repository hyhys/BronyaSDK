#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPDKPMMIJNN_CTOR_OFFSET UNITYSDK_OFFSET(0xF300050)
#define CPDKPMMIJNN_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xF2FFE70)
#define CPDKPMMIJNN_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xF300030)
#define CPDKPMMIJNN_SET_ITEMS_OFFSET UNITYSDK_OFFSET(0xF300040)

namespace offsets {
struct CPDKPMMIJNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86729u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF300050u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xF2FFE70u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xF300030u;
    static constexpr ::std::uintptr_t kRva_set_Items = 0xF300040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPDKPMMIJNN_TypeDefinitionIndex = 86729u;
#pragma pack(push, 1)
class CPDKPMMIJNN : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Items_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF300050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPDKPMMIJNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPDKPMMIJNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xF2FFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::Il2CppList<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPDKPMMIJNN_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPDKPMMIJNN_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xF300030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppObject* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPDKPMMIJNN_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPDKPMMIJNN_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Items = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Items { static constexpr ::std::uintptr_t rva = 0xF300040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Items"; using Fn = Fn_set_Items; };
    ::System::Void set_Items(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPDKPMMIJNN_SET_ITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPDKPMMIJNN_SET_ITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPDKPMMIJNN) == 0x18, "CPDKPMMIJNN size mismatch");
static_assert(offsetof(CPDKPMMIJNN, m_Items_k_u_BackingField) == 0x10, "CPDKPMMIJNN.m_Items_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
