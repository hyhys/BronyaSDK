#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDNLOLGFEJO_CTOR_OFFSET UNITYSDK_OFFSET(0xC8E78A0)
#define MDNLOLGFEJO_GET_ID_OFFSET UNITYSDK_OFFSET(0xC8E7870)
#define MDNLOLGFEJO_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC8E7880)
#define MDNLOLGFEJO_GET_MOTIONID_OFFSET UNITYSDK_OFFSET(0xC8E7890)

namespace offsets {
struct MDNLOLGFEJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84812u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MotionID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8E78A0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC8E7870u;
    static constexpr int kSlot_get_ID = 5;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xC8E7880u;
    static constexpr int kSlot_get_ImagePath = 6;
    static constexpr ::std::uintptr_t kRva_get_MotionID = 0xC8E7890u;
    static constexpr int kSlot_get_MotionID = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDNLOLGFEJO_TypeDefinitionIndex = 84812u;
#pragma pack(push, 1)
class MDNLOLGFEJO : public ::Il2CppObject {
public:
    ::System::String* m_ImagePath_k_u_BackingField; // 0x10
    ::System::UInt32 m_MotionID_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJIBOGDPPCA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8E78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJIBOGDPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNLOLGFEJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJIBOGDPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNLOLGFEJO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC8E7870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNLOLGFEJO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNLOLGFEJO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xC8E7880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNLOLGFEJO_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNLOLGFEJO_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ImagePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_MotionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MotionID { static constexpr ::std::uintptr_t rva = 0xC8E7890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MotionID"; using Fn = Fn_get_MotionID; };
    ::System::UInt32 get_MotionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDNLOLGFEJO_GET_MOTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDNLOLGFEJO_GET_MOTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MotionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDNLOLGFEJO) == 0x20, "MDNLOLGFEJO size mismatch");
static_assert(offsetof(MDNLOLGFEJO, m_ImagePath_k_u_BackingField) == 0x10, "MDNLOLGFEJO.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(MDNLOLGFEJO, m_MotionID_k_u_BackingField) == 0x18, "MDNLOLGFEJO.m_MotionID_k_u_BackingField offset mismatch");
static_assert(offsetof(MDNLOLGFEJO, m_ID_k_u_BackingField) == 0x1C, "MDNLOLGFEJO.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
