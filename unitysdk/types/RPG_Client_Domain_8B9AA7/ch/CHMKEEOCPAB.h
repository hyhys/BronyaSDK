#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/lb/LBMCGPOLJHO.h"

#define CHMKEEOCPAB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E511560)
#define CHMKEEOCPAB_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x1E511540)
#define CHMKEEOCPAB_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x1E511550)

namespace offsets {
struct CHMKEEOCPAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43355u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OrderID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E511560u;
    static constexpr ::std::uintptr_t kRva_get_OrderID = 0x1E511540u;
    static constexpr ::std::uintptr_t kRva_set_OrderID = 0x1E511550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHMKEEOCPAB_TypeDefinitionIndex = 43355u;
#pragma pack(push, 1)
class CHMKEEOCPAB : public ::LBMCGPOLJHO {
public:
    ::System::UInt32 m_OrderID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E511560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMKEEOCPAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMKEEOCPAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderID { static constexpr ::std::uintptr_t rva = 0x1E511540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderID"; using Fn = Fn_get_OrderID; };
    ::System::UInt32 get_OrderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMKEEOCPAB_GET_ORDERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMKEEOCPAB_GET_ORDERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrderID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OrderID { static constexpr ::std::uintptr_t rva = 0x1E511550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrderID"; using Fn = Fn_set_OrderID; };
    ::System::Void set_OrderID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMKEEOCPAB_SET_ORDERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMKEEOCPAB_SET_ORDERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHMKEEOCPAB) == 0x18, "CHMKEEOCPAB size mismatch");
static_assert(offsetof(CHMKEEOCPAB, m_OrderID_k_u_BackingField) == 0x10, "CHMKEEOCPAB.m_OrderID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
