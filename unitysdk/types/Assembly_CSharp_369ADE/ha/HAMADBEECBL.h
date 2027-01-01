#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAMADBEECBL_CTOR_OFFSET UNITYSDK_OFFSET(0x17636AB0)
#define HAMADBEECBL_GET_ORDERIDLIST_OFFSET UNITYSDK_OFFSET(0x17636A90)
#define HAMADBEECBL_SET_ORDERIDLIST_OFFSET UNITYSDK_OFFSET(0x17636AA0)

namespace offsets {
struct HAMADBEECBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84359u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OrderIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17636AB0u;
    static constexpr ::std::uintptr_t kRva_get_OrderIDList = 0x17636A90u;
    static constexpr ::std::uintptr_t kRva_set_OrderIDList = 0x17636AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAMADBEECBL_TypeDefinitionIndex = 84359u;
#pragma pack(push, 1)
class HAMADBEECBL : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_OrderIDList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17636AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMADBEECBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMADBEECBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderIDList { static constexpr ::std::uintptr_t rva = 0x17636A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderIDList"; using Fn = Fn_get_OrderIDList; };
    ::Il2CppList<::System::UInt32>* get_OrderIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMADBEECBL_GET_ORDERIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMADBEECBL_GET_ORDERIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrderIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_OrderIDList { static constexpr ::std::uintptr_t rva = 0x17636AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrderIDList"; using Fn = Fn_set_OrderIDList; };
    ::System::Void set_OrderIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMADBEECBL_SET_ORDERIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMADBEECBL_SET_ORDERIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAMADBEECBL) == 0x18, "HAMADBEECBL size mismatch");
static_assert(offsetof(HAMADBEECBL, m_OrderIDList_k_u_BackingField) == 0x10, "HAMADBEECBL.m_OrderIDList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
