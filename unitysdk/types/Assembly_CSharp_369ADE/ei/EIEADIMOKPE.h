#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIEADIMOKPE_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB2AF0)
#define EIEADIMOKPE_OJALHEFLOPE_OFFSET UNITYSDK_OFFSET(0x16EB2B00)
#define EIEADIMOKPE_MCBAPFEBDCB_OFFSET UNITYSDK_OFFSET(0x16EB2B70)
#define EIEADIMOKPE_KGHPFNKNHGF_OFFSET UNITYSDK_OFFSET(0x16EB2BE0)
#define EIEADIMOKPE_DKIIMLKBOHN_OFFSET UNITYSDK_OFFSET(0x16EB2C50)

namespace offsets {
struct EIEADIMOKPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81162u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIKOECNPOGH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB2AF0u;
    static constexpr ::std::uintptr_t kRva_OJALHEFLOPE = 0x16EB2B00u;
    static constexpr ::std::uintptr_t kRva_MCBAPFEBDCB = 0x16EB2B70u;
    static constexpr ::std::uintptr_t kRva_KGHPFNKNHGF = 0x16EB2BE0u;
    static constexpr ::std::uintptr_t kRva_DKIIMLKBOHN = 0x16EB2C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIEADIMOKPE_TypeDefinitionIndex = 81162u;
#pragma pack(push, 1)
class EIEADIMOKPE : public ::Il2CppObject {
public:
    ::PLIBPMBEJDC* KIKOECNPOGH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLIBPMBEJDC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLIBPMBEJDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEADIMOKPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLIBPMBEJDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEADIMOKPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJALHEFLOPE = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OJALHEFLOPE { static constexpr ::std::uintptr_t rva = 0x16EB2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJALHEFLOPE"; using Fn = Fn_OJALHEFLOPE; };
    ::Il2CppObject* OJALHEFLOPE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEADIMOKPE_OJALHEFLOPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEADIMOKPE_OJALHEFLOPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCBAPFEBDCB = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MCBAPFEBDCB { static constexpr ::std::uintptr_t rva = 0x16EB2B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCBAPFEBDCB"; using Fn = Fn_MCBAPFEBDCB; };
    ::Il2CppObject* MCBAPFEBDCB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEADIMOKPE_MCBAPFEBDCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEADIMOKPE_MCBAPFEBDCB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGHPFNKNHGF = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KGHPFNKNHGF { static constexpr ::std::uintptr_t rva = 0x16EB2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGHPFNKNHGF"; using Fn = Fn_KGHPFNKNHGF; };
    ::Il2CppObject* KGHPFNKNHGF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEADIMOKPE_KGHPFNKNHGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEADIMOKPE_KGHPFNKNHGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKIIMLKBOHN = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DKIIMLKBOHN { static constexpr ::std::uintptr_t rva = 0x16EB2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKIIMLKBOHN"; using Fn = Fn_DKIIMLKBOHN; };
    ::System::Boolean DKIIMLKBOHN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEADIMOKPE_DKIIMLKBOHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEADIMOKPE_DKIIMLKBOHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIEADIMOKPE) == 0x18, "EIEADIMOKPE size mismatch");
static_assert(offsetof(EIEADIMOKPE, KIKOECNPOGH) == 0x10, "EIEADIMOKPE.KIKOECNPOGH offset mismatch");
UNITYSDK_DIAG_POP
