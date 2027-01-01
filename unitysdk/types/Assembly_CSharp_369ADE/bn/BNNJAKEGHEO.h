#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNNJAKEGHEO_CTOR_OFFSET UNITYSDK_OFFSET(0xD132270)
#define BNNJAKEGHEO_GET_ISACHIEVED_OFFSET UNITYSDK_OFFSET(0xD1320B0)
#define BNNJAKEGHEO_SET_ISACHIEVED_OFFSET UNITYSDK_OFFSET(0xD1320C0)
#define BNNJAKEGHEO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD1320D0)
#define BNNJAKEGHEO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD132280)

namespace offsets {
struct BNNJAKEGHEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86581u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsAchieved_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD132270u;
    static constexpr ::std::uintptr_t kRva_get_IsAchieved = 0xD1320B0u;
    static constexpr int kSlot_get_IsAchieved = 4;
    static constexpr ::std::uintptr_t kRva_set_IsAchieved = 0xD1320C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD1320D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD132280u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNNJAKEGHEO_TypeDefinitionIndex = 86581u;
#pragma pack(push, 1)
class BNNJAKEGHEO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::BNNJAKEGHEO__u_u_c_u_DisplayClass4_0;
    ::Il2CppObject* m_IsAchieved_k_u_BackingField; // 0x10
    ::System::Boolean GFAMGLFOMGI; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD132270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNJAKEGHEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNJAKEGHEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAchieved = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAchieved { static constexpr ::std::uintptr_t rva = 0xD1320B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsAchieved"; using Fn = Fn_get_IsAchieved; };
    ::Il2CppObject* get_IsAchieved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNJAKEGHEO_GET_ISACHIEVED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNJAKEGHEO_GET_ISACHIEVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsAchieved() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsAchieved = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsAchieved { static constexpr ::std::uintptr_t rva = 0xD1320C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAchieved"; using Fn = Fn_set_IsAchieved; };
    ::System::Void set_IsAchieved(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNJAKEGHEO_SET_ISACHIEVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNJAKEGHEO_SET_ISACHIEVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BNNJAKEGHEO* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD1320D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BNNJAKEGHEO* BPLPBPMEODA(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNJAKEGHEO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNNJAKEGHEO* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNJAKEGHEO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD132280u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNJAKEGHEO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNJAKEGHEO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNNJAKEGHEO) == 0x20, "BNNJAKEGHEO size mismatch");
static_assert(offsetof(BNNJAKEGHEO, m_IsAchieved_k_u_BackingField) == 0x10, "BNNJAKEGHEO.m_IsAchieved_k_u_BackingField offset mismatch");
static_assert(offsetof(BNNJAKEGHEO, GFAMGLFOMGI) == 0x18, "BNNJAKEGHEO.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
