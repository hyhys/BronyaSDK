#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBELJJOGKGN_CTOR_OFFSET UNITYSDK_OFFSET(0xCB264C0)
#define NBELJJOGKGN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCB262A0)
#define NBELJJOGKGN_CLEAR_OFFSET UNITYSDK_OFFSET(0xCB26300)
#define NBELJJOGKGN_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0xCB26350)

namespace offsets {
struct NBELJJOGKGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76751u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHKIFNKACMP = 0x10u;
    static constexpr ::std::size_t kField_KPGKAMHEDNO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB264C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCB262A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCB26300u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetContext = 0xCB26350u;
    static constexpr int kSlot_GetContext = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBELJJOGKGN_TypeDefinitionIndex = 76751u;
#pragma pack(push, 1)
class NBELJJOGKGN : public ::Il2CppObject {
public:
    ::NFDMDHCLEIN* NHKIFNKACMP; // 0x10
    ::RPG::Client::ITextProcessorContextProvider* KPGKAMHEDNO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB264C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBELJJOGKGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBELJJOGKGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::NFDMDHCLEIN*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCB262A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::NFDMDHCLEIN* a1, ::RPG::Client::ITextProcessorContextProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBELJJOGKGN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFDMDHCLEIN*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBELJJOGKGN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCB26300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBELJJOGKGN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBELJJOGKGN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetContext = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0xCB26350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::Il2CppObject* GetContext(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBELJJOGKGN_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBELJJOGKGN_GETCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetContext(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBELJJOGKGN) == 0x20, "NBELJJOGKGN size mismatch");
static_assert(offsetof(NBELJJOGKGN, NHKIFNKACMP) == 0x10, "NBELJJOGKGN.NHKIFNKACMP offset mismatch");
static_assert(offsetof(NBELJJOGKGN, KPGKAMHEDNO) == 0x18, "NBELJJOGKGN.KPGKAMHEDNO offset mismatch");
UNITYSDK_DIAG_POP
