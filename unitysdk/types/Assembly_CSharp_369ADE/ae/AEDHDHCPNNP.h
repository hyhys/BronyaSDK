#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEDHDHCPNNP_CTOR_OFFSET UNITYSDK_OFFSET(0xDA81860)
#define AEDHDHCPNNP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDA817D0)
#define AEDHDHCPNNP_OKPLPEELPBC_OFFSET UNITYSDK_OFFSET(0xDA81890)
#define AEDHDHCPNNP_ISMEET_B_3_0_OFFSET UNITYSDK_OFFSET(0xDA819A0)

namespace offsets {
struct AEDHDHCPNNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69115u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CACOADGJKLA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA81860u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDA817D0u;
    static constexpr ::std::uintptr_t kRva_OKPLPEELPBC = 0xDA81890u;
    static constexpr int kSlot_OKPLPEELPBC = 4;
    static constexpr ::std::uintptr_t kRva_m_IsMeet_b_u_3_0 = 0xDA819A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEDHDHCPNNP_TypeDefinitionIndex = 69115u;
#pragma pack(push, 1)
class AEDHDHCPNNP : public ::Il2CppObject {
public:
    ::System::UInt32 CACOADGJKLA; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA81860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDHDHCPNNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDHDHCPNNP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AEDHDHCPNNP* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDA817D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::AEDHDHCPNNP* BPLPBPMEODA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDHDHCPNNP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEDHDHCPNNP* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDHDHCPNNP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OKPLPEELPBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKPLPEELPBC { static constexpr ::std::uintptr_t rva = 0xDA81890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OKPLPEELPBC"; using Fn = Fn_OKPLPEELPBC; };
    ::System::Boolean OKPLPEELPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDHDHCPNNP_OKPLPEELPBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDHDHCPNNP_OKPLPEELPBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OKPLPEELPBC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_IsMeet_b_u_3_0 = ::System::Boolean (*)(void*, ::RPG::Client::MatchThreeGameProp*, const ::MethodInfo*);
    struct Hook_m_IsMeet_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xDA819A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsMeet>b__3_0"; using Fn = Fn_m_IsMeet_b_u_3_0; };
    ::System::Boolean m_IsMeet_b_u_3_0(::RPG::Client::MatchThreeGameProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDHDHCPNNP_ISMEET_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MatchThreeGameProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDHDHCPNNP_ISMEET_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEDHDHCPNNP) == 0x18, "AEDHDHCPNNP size mismatch");
static_assert(offsetof(AEDHDHCPNNP, CACOADGJKLA) == 0x10, "AEDHDHCPNNP.CACOADGJKLA offset mismatch");
UNITYSDK_DIAG_POP
