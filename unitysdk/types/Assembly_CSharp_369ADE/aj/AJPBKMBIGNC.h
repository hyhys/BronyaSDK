#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingContentType.h"

#define AJPBKMBIGNC_CTOR_OFFSET UNITYSDK_OFFSET(0x16D17990)
#define AJPBKMBIGNC_GET_CYCLEID_OFFSET UNITYSDK_OFFSET(0x16D17910)
#define AJPBKMBIGNC_SET_CYCLEID_OFFSET UNITYSDK_OFFSET(0x16D17920)
#define AJPBKMBIGNC_GET_DAY_OFFSET UNITYSDK_OFFSET(0x16D17930)
#define AJPBKMBIGNC_SET_DAY_OFFSET UNITYSDK_OFFSET(0x16D17940)
#define AJPBKMBIGNC_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x16D17950)
#define AJPBKMBIGNC_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x16D17960)
#define AJPBKMBIGNC_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x16D17970)
#define AJPBKMBIGNC_SET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x16D17980)

namespace offsets {
struct AJPBKMBIGNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87114u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsCompleted_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ContentType_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Day_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CycleID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D17990u;
    static constexpr ::std::uintptr_t kRva_get_CycleID = 0x16D17910u;
    static constexpr ::std::uintptr_t kRva_set_CycleID = 0x16D17920u;
    static constexpr ::std::uintptr_t kRva_get_Day = 0x16D17930u;
    static constexpr ::std::uintptr_t kRva_set_Day = 0x16D17940u;
    static constexpr ::std::uintptr_t kRva_get_ContentType = 0x16D17950u;
    static constexpr ::std::uintptr_t kRva_set_ContentType = 0x16D17960u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x16D17970u;
    static constexpr ::std::uintptr_t kRva_set_IsCompleted = 0x16D17980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJPBKMBIGNC_TypeDefinitionIndex = 87114u;
#pragma pack(push, 1)
class AJPBKMBIGNC : public ::Il2CppObject {
public:
    ::System::Boolean m_IsCompleted_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::B51RacingContentType m_ContentType_k_u_BackingField; // 0x14
    ::System::UInt32 m_Day_k_u_BackingField; // 0x18
    ::System::UInt32 m_CycleID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D17990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPBKMBIGNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPBKMBIGNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CycleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CycleID { static constexpr ::std::uintptr_t rva = 0x16D17910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CycleID"; using Fn = Fn_get_CycleID; };
    ::System::UInt32 get_CycleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPBKMBIGNC_GET_CYCLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPBKMBIGNC_GET_CYCLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CycleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CycleID { static constexpr ::std::uintptr_t rva = 0x16D17920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CycleID"; using Fn = Fn_set_CycleID; };
    ::System::Void set_CycleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPBKMBIGNC_SET_CYCLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPBKMBIGNC_SET_CYCLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Day = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Day { static constexpr ::std::uintptr_t rva = 0x16D17930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Day"; using Fn = Fn_get_Day; };
    ::System::UInt32 get_Day(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPBKMBIGNC_GET_DAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPBKMBIGNC_GET_DAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Day = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Day { static constexpr ::std::uintptr_t rva = 0x16D17940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Day"; using Fn = Fn_set_Day; };
    ::System::Void set_Day(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPBKMBIGNC_SET_DAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPBKMBIGNC_SET_DAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentType = ::RPG::GameCore::B51RacingContentType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentType { static constexpr ::std::uintptr_t rva = 0x16D17950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentType"; using Fn = Fn_get_ContentType; };
    ::RPG::GameCore::B51RacingContentType get_ContentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPBKMBIGNC_GET_CONTENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::B51RacingContentType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPBKMBIGNC_GET_CONTENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentType = ::System::Void (*)(void*, ::RPG::GameCore::B51RacingContentType, const ::MethodInfo*);
    struct Hook_set_ContentType { static constexpr ::std::uintptr_t rva = 0x16D17960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentType"; using Fn = Fn_set_ContentType; };
    ::System::Void set_ContentType(::RPG::GameCore::B51RacingContentType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPBKMBIGNC_SET_CONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::B51RacingContentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPBKMBIGNC_SET_CONTENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x16D17970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPBKMBIGNC_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPBKMBIGNC_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCompleted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCompleted { static constexpr ::std::uintptr_t rva = 0x16D17980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCompleted"; using Fn = Fn_set_IsCompleted; };
    ::System::Void set_IsCompleted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPBKMBIGNC_SET_ISCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPBKMBIGNC_SET_ISCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJPBKMBIGNC) == 0x20, "AJPBKMBIGNC size mismatch");
static_assert(offsetof(AJPBKMBIGNC, m_IsCompleted_k_u_BackingField) == 0x10, "AJPBKMBIGNC.m_IsCompleted_k_u_BackingField offset mismatch");
static_assert(offsetof(AJPBKMBIGNC, m_ContentType_k_u_BackingField) == 0x14, "AJPBKMBIGNC.m_ContentType_k_u_BackingField offset mismatch");
static_assert(offsetof(AJPBKMBIGNC, m_Day_k_u_BackingField) == 0x18, "AJPBKMBIGNC.m_Day_k_u_BackingField offset mismatch");
static_assert(offsetof(AJPBKMBIGNC, m_CycleID_k_u_BackingField) == 0x1C, "AJPBKMBIGNC.m_CycleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
