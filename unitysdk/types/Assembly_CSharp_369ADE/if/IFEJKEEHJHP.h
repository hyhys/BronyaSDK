#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gm/GMGHBGLNMFF.h"

#define IFEJKEEHJHP_CTOR_OFFSET UNITYSDK_OFFSET(0x17A08840)
#define IFEJKEEHJHP_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0x17A08820)
#define IFEJKEEHJHP_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0x17A08830)

namespace offsets {
struct IFEJKEEHJHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81897u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EventID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A08840u;
    static constexpr ::std::uintptr_t kRva_get_EventID = 0x17A08820u;
    static constexpr int kSlot_get_EventID = 4;
    static constexpr ::std::uintptr_t kRva_set_EventID = 0x17A08830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFEJKEEHJHP_TypeDefinitionIndex = 81897u;
#pragma pack(push, 1)
class IFEJKEEHJHP : public ::GMGHBGLNMFF {
public:
    ::System::UInt32 m_EventID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A08840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEJKEEHJHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEJKEEHJHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventID { static constexpr ::std::uintptr_t rva = 0x17A08820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_EventID"; using Fn = Fn_get_EventID; };
    ::System::UInt32 get_EventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEJKEEHJHP_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEJKEEHJHP_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EventID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_EventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EventID { static constexpr ::std::uintptr_t rva = 0x17A08830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventID"; using Fn = Fn_set_EventID; };
    ::System::Void set_EventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEJKEEHJHP_SET_EVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEJKEEHJHP_SET_EVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFEJKEEHJHP) == 0x18, "IFEJKEEHJHP size mismatch");
static_assert(offsetof(IFEJKEEHJHP, m_EventID_k_u_BackingField) == 0x10, "IFEJKEEHJHP.m_EventID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
