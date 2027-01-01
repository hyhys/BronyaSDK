#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKICIHELMPH_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0EAF0)
#define EKICIHELMPH_FBHHADINKMI_OFFSET UNITYSDK_OFFSET(0x16F0E690)
#define EKICIHELMPH_CGGODKEJLIH_OFFSET UNITYSDK_OFFSET(0x16F0E7F0)
#define EKICIHELMPH_FDKLABDCPLA_OFFSET UNITYSDK_OFFSET(0x16F0E760)
#define EKICIHELMPH_CIIHDKBPMPC_OFFSET UNITYSDK_OFFSET(0x16F0E860)

namespace offsets {
struct EKICIHELMPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65247u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCIMJILIFOJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F0EAF0u;
    static constexpr ::std::uintptr_t kRva_FBHHADINKMI = 0x16F0E690u;
    static constexpr ::std::uintptr_t kRva_CGGODKEJLIH = 0x16F0E7F0u;
    static constexpr ::std::uintptr_t kRva_FDKLABDCPLA = 0x16F0E760u;
    static constexpr ::std::uintptr_t kRva_CIIHDKBPMPC = 0x16F0E860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKICIHELMPH_TypeDefinitionIndex = 65247u;
#pragma pack(push, 1)
class EKICIHELMPH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* PCIMJILIFOJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F0EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKICIHELMPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKICIHELMPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBHHADINKMI = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FBHHADINKMI { static constexpr ::std::uintptr_t rva = 0x16F0E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBHHADINKMI"; using Fn = Fn_FBHHADINKMI; };
    ::Il2CppObject* FBHHADINKMI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKICIHELMPH_FBHHADINKMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKICIHELMPH_FBHHADINKMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGGODKEJLIH = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CGGODKEJLIH { static constexpr ::std::uintptr_t rva = 0x16F0E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGGODKEJLIH"; using Fn = Fn_CGGODKEJLIH; };
    ::System::Boolean CGGODKEJLIH(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKICIHELMPH_CGGODKEJLIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKICIHELMPH_CGGODKEJLIH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FDKLABDCPLA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FDKLABDCPLA { static constexpr ::std::uintptr_t rva = 0x16F0E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDKLABDCPLA"; using Fn = Fn_FDKLABDCPLA; };
    ::System::Void FDKLABDCPLA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKICIHELMPH_FDKLABDCPLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKICIHELMPH_FDKLABDCPLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIIHDKBPMPC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CIIHDKBPMPC { static constexpr ::std::uintptr_t rva = 0x16F0E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIIHDKBPMPC"; using Fn = Fn_CIIHDKBPMPC; };
    ::System::Void CIIHDKBPMPC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKICIHELMPH_CIIHDKBPMPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKICIHELMPH_CIIHDKBPMPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKICIHELMPH) == 0x18, "EKICIHELMPH size mismatch");
static_assert(offsetof(EKICIHELMPH, PCIMJILIFOJ) == 0x10, "EKICIHELMPH.PCIMJILIFOJ offset mismatch");
UNITYSDK_DIAG_POP
