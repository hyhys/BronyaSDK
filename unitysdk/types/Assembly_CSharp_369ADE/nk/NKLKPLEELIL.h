#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKLKPLEELIL_CTOR_OFFSET UNITYSDK_OFFSET(0xCCCF170)
#define NKLKPLEELIL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCCCEB50)
#define NKLKPLEELIL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCCEC70)
#define NKLKPLEELIL_PAINMANMGHL_OFFSET UNITYSDK_OFFSET(0xCCCED60)
#define NKLKPLEELIL_JGMBJKFEDBO_OFFSET UNITYSDK_OFFSET(0xCCCEEE0)

namespace offsets {
struct NKLKPLEELIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63992u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKAJKEKDCDF = 0x10u;
    static constexpr ::std::size_t kField_APGIEEIDBGM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCCF170u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCCCEB50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCCCEC70u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PAINMANMGHL = 0xCCCED60u;
    static constexpr ::std::uintptr_t kRva_JGMBJKFEDBO = 0xCCCEEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKLKPLEELIL_TypeDefinitionIndex = 63992u;
#pragma pack(push, 1)
class NKLKPLEELIL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::KAIBIPBBMFD*>*>* NKAJKEKDCDF; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::IBEOHNNCPDC*>* APGIEEIDBGM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCCF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLKPLEELIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLKPLEELIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCCCEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLKPLEELIL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLKPLEELIL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCCCEC70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLKPLEELIL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLKPLEELIL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PAINMANMGHL = ::IBEOHNNCPDC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAINMANMGHL { static constexpr ::std::uintptr_t rva = 0xCCCED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAINMANMGHL"; using Fn = Fn_PAINMANMGHL; };
    ::IBEOHNNCPDC* PAINMANMGHL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLKPLEELIL_PAINMANMGHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBEOHNNCPDC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLKPLEELIL_PAINMANMGHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGMBJKFEDBO = ::KAIBIPBBMFD* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JGMBJKFEDBO { static constexpr ::std::uintptr_t rva = 0xCCCEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGMBJKFEDBO"; using Fn = Fn_JGMBJKFEDBO; };
    ::KAIBIPBBMFD* JGMBJKFEDBO(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLKPLEELIL_JGMBJKFEDBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAIBIPBBMFD* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLKPLEELIL_JGMBJKFEDBO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKLKPLEELIL) == 0x20, "NKLKPLEELIL size mismatch");
static_assert(offsetof(NKLKPLEELIL, NKAJKEKDCDF) == 0x10, "NKLKPLEELIL.NKAJKEKDCDF offset mismatch");
static_assert(offsetof(NKLKPLEELIL, APGIEEIDBGM) == 0x18, "NKLKPLEELIL.APGIEEIDBGM offset mismatch");
UNITYSDK_DIAG_POP
