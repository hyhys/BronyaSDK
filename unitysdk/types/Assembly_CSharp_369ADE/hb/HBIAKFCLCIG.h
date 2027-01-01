#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CAHKKMIFGGB.h"

#define HBIAKFCLCIG_CTOR_OFFSET UNITYSDK_OFFSET(0x176681C0)
#define HBIAKFCLCIG_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x17667F50)
#define HBIAKFCLCIG_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x17667F60)
#define HBIAKFCLCIG_CJDNCBHLOGD_OFFSET UNITYSDK_OFFSET(0x17667F70)
#define HBIAKFCLCIG_GET_SORTITEMS_OFFSET UNITYSDK_OFFSET(0x176681B0)

namespace offsets {
struct HBIAKFCLCIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67689u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_SortItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176681C0u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0x17667F50u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0x17667F60u;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD = 0x17667F70u;
    static constexpr ::std::uintptr_t kRva_get_u_SortItems = 0x176681B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBIAKFCLCIG_TypeDefinitionIndex = 67689u;
#pragma pack(push, 1)
class HBIAKFCLCIG : public ::Il2CppObject {
public:
    ::Il2CppList<::BOIKIMJHDHK*>* u_u_SortItems_k_u_BackingField; // 0x10
    ::System::UInt32 m_Index_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176681C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIAKFCLCIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIAKFCLCIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0x17667F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::UInt32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIAKFCLCIG_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIAKFCLCIG_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0x17667F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIAKFCLCIG_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIAKFCLCIG_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJDNCBHLOGD = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD { static constexpr ::std::uintptr_t rva = 0x17667F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD; };
    ::System::Int32 CJDNCBHLOGD(::System::UInt32 a1, ::System::UInt32 a2, ::CAHKKMIFGGB a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIAKFCLCIG_CJDNCBHLOGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIAKFCLCIG_CJDNCBHLOGD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_u_SortItems = ::Il2CppList<::BOIKIMJHDHK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SortItems { static constexpr ::std::uintptr_t rva = 0x176681B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SortItems"; using Fn = Fn_get_u_SortItems; };
    ::Il2CppList<::BOIKIMJHDHK*>* get_u_SortItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIAKFCLCIG_GET_SORTITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BOIKIMJHDHK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIAKFCLCIG_GET_SORTITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBIAKFCLCIG) == 0x20, "HBIAKFCLCIG size mismatch");
static_assert(offsetof(HBIAKFCLCIG, u_u_SortItems_k_u_BackingField) == 0x10, "HBIAKFCLCIG.u_u_SortItems_k_u_BackingField offset mismatch");
static_assert(offsetof(HBIAKFCLCIG, m_Index_k_u_BackingField) == 0x18, "HBIAKFCLCIG.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
