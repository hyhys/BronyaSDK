#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBHLJAEMIHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17923F40)
#define IBHLJAEMIHJ_EJDMHKBGIOF_OFFSET UNITYSDK_OFFSET(0x17923D10)
#define IBHLJAEMIHJ_ONDFHJDKNHP_OFFSET UNITYSDK_OFFSET(0x17923E40)

namespace offsets {
struct IBHLJAEMIHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86035u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17923F40u;
    static constexpr ::std::uintptr_t kRva_EJDMHKBGIOF = 0x17923D10u;
    static constexpr int kSlot_EJDMHKBGIOF = 4;
    static constexpr ::std::uintptr_t kRva_ONDFHJDKNHP = 0x17923E40u;
    static constexpr int kSlot_ONDFHJDKNHP = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBHLJAEMIHJ_TypeDefinitionIndex = 86035u;
#pragma pack(push, 1)
class IBHLJAEMIHJ : public ::Il2CppObject {
public:
    using PJICHFJELMH = ::IBHLJAEMIHJ__PJICHFJELMH;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17923F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHLJAEMIHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHLJAEMIHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJDMHKBGIOF = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_EJDMHKBGIOF { static constexpr ::std::uintptr_t rva = 0x17923D10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EJDMHKBGIOF"; using Fn = Fn_EJDMHKBGIOF; };
    ::System::IDisposable* EJDMHKBGIOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHLJAEMIHJ_EJDMHKBGIOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHLJAEMIHJ_EJDMHKBGIOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_EJDMHKBGIOF() {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ONDFHJDKNHP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ONDFHJDKNHP { static constexpr ::std::uintptr_t rva = 0x17923E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ONDFHJDKNHP"; using Fn = Fn_ONDFHJDKNHP; };
    ::System::Void ONDFHJDKNHP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBHLJAEMIHJ_ONDFHJDKNHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBHLJAEMIHJ_ONDFHJDKNHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ONDFHJDKNHP(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBHLJAEMIHJ) == 0x10, "IBHLJAEMIHJ size mismatch");
UNITYSDK_DIAG_POP
