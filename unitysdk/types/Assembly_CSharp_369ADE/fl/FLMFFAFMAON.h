#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mf/MFEAIMEDPNF.h"

#define FLMFFAFMAON_CTOR_OFFSET UNITYSDK_OFFSET(0x172A1F20)
#define FLMFFAFMAON_COIEFOLMLFO_OFFSET UNITYSDK_OFFSET(0x172A1DF0)
#define FLMFFAFMAON_CLEAR_OFFSET UNITYSDK_OFFSET(0x172A1EA0)

namespace offsets {
struct FLMFFAFMAON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56536u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJGAPCNDIAG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A1F20u;
    static constexpr ::std::uintptr_t kRva_COIEFOLMLFO = 0x172A1DF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x172A1EA0u;
    static constexpr int kSlot_Clear = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLMFFAFMAON_TypeDefinitionIndex = 56536u;
#pragma pack(push, 1)
class FLMFFAFMAON : public ::MFEAIMEDPNF {
public:
    ::CENEFPOMFKG* IJGAPCNDIAG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMFFAFMAON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMFFAFMAON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COIEFOLMLFO = ::System::Boolean (*)(::KKAOOEJHHHE*, ::CENEFPOMFKG*, const ::MethodInfo*);
    struct Hook_COIEFOLMLFO { static constexpr ::std::uintptr_t rva = 0x172A1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COIEFOLMLFO"; using Fn = Fn_COIEFOLMLFO; };
    static ::System::Boolean COIEFOLMLFO(::KKAOOEJHHHE* a1, ::CENEFPOMFKG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMFFAFMAON_COIEFOLMLFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KKAOOEJHHHE*, ::CENEFPOMFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMFFAFMAON_COIEFOLMLFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x172A1EA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLMFFAFMAON_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLMFFAFMAON_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLMFFAFMAON) == 0x20, "FLMFFAFMAON size mismatch");
static_assert(offsetof(FLMFFAFMAON, IJGAPCNDIAG) == 0x18, "FLMFFAFMAON.IJGAPCNDIAG offset mismatch");
UNITYSDK_DIAG_POP
