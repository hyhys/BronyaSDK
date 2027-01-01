#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBNJKFGBNGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17932320)
#define IBNJKFGBNGJ_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x17932330)

namespace offsets {
struct IBNJKFGBNGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85423u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Enabled_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17932320u;
    static constexpr ::std::uintptr_t kRva_get_Enabled = 0x17932330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBNJKFGBNGJ_TypeDefinitionIndex = 85423u;
#pragma pack(push, 1)
class IBNJKFGBNGJ : public ::Il2CppObject {
public:
    ::System::Boolean m_Enabled_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17932320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBNJKFGBNGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBNJKFGBNGJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enabled { static constexpr ::std::uintptr_t rva = 0x17932330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enabled"; using Fn = Fn_get_Enabled; };
    ::System::Boolean get_Enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBNJKFGBNGJ_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBNJKFGBNGJ_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBNJKFGBNGJ) == 0x18, "IBNJKFGBNGJ size mismatch");
static_assert(offsetof(IBNJKFGBNGJ, m_Enabled_k_u_BackingField) == 0x10, "IBNJKFGBNGJ.m_Enabled_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
