#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOPCNPHPMHI_CTOR_OFFSET UNITYSDK_OFFSET(0xD09E750)
#define OOPCNPHPMHI_OKPBJMMOJHN_OFFSET UNITYSDK_OFFSET(0xD09E670)
#define OOPCNPHPMHI_GCBHJJHEOAO_OFFSET UNITYSDK_OFFSET(0xD09E6B0)
#define OOPCNPHPMHI_NKOICLEPKFF_OFFSET UNITYSDK_OFFSET(0xD09E860)
#define OOPCNPHPMHI_GJHHNIDKKJD_OFFSET UNITYSDK_OFFSET(0xD09EB70)
#define OOPCNPHPMHI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD09EE00)

namespace offsets {
struct OOPCNPHPMHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78898u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJFNNGMBNLH = 0x10u;
    static constexpr ::std::size_t kField_DPNPGDHCFBH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD09E750u;
    static constexpr ::std::uintptr_t kRva_OKPBJMMOJHN = 0xD09E670u;
    static constexpr ::std::uintptr_t kRva_GCBHJJHEOAO = 0xD09E6B0u;
    static constexpr ::std::uintptr_t kRva_NKOICLEPKFF = 0xD09E860u;
    static constexpr ::std::uintptr_t kRva_GJHHNIDKKJD = 0xD09EB70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD09EE00u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOPCNPHPMHI_TypeDefinitionIndex = 78898u;
#pragma pack(push, 1)
class OOPCNPHPMHI : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ActivityIdleLive::FuncUnlockUiData*>* EJFNNGMBNLH; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* DPNPGDHCFBH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD09E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPCNPHPMHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPCNPHPMHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKPBJMMOJHN = ::Il2CppList<::RPG::Client::ActivityIdleLive::FuncUnlockUiData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_OKPBJMMOJHN { static constexpr ::std::uintptr_t rva = 0xD09E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKPBJMMOJHN"; using Fn = Fn_OKPBJMMOJHN; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::FuncUnlockUiData*>* OKPBJMMOJHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPCNPHPMHI_OKPBJMMOJHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::FuncUnlockUiData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPCNPHPMHI_OKPBJMMOJHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCBHJJHEOAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCBHJJHEOAO { static constexpr ::std::uintptr_t rva = 0xD09E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCBHJJHEOAO"; using Fn = Fn_GCBHJJHEOAO; };
    ::System::Void GCBHJJHEOAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPCNPHPMHI_GCBHJJHEOAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPCNPHPMHI_GCBHJJHEOAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKOICLEPKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKOICLEPKFF { static constexpr ::std::uintptr_t rva = 0xD09E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKOICLEPKFF"; using Fn = Fn_NKOICLEPKFF; };
    ::System::Void NKOICLEPKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPCNPHPMHI_NKOICLEPKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPCNPHPMHI_NKOICLEPKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJHHNIDKKJD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GJHHNIDKKJD { static constexpr ::std::uintptr_t rva = 0xD09EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJHHNIDKKJD"; using Fn = Fn_GJHHNIDKKJD; };
    ::System::Void GJHHNIDKKJD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPCNPHPMHI_GJHHNIDKKJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPCNPHPMHI_GJHHNIDKKJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD09EE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPCNPHPMHI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPCNPHPMHI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOPCNPHPMHI) == 0x20, "OOPCNPHPMHI size mismatch");
static_assert(offsetof(OOPCNPHPMHI, EJFNNGMBNLH) == 0x10, "OOPCNPHPMHI.EJFNNGMBNLH offset mismatch");
static_assert(offsetof(OOPCNPHPMHI, DPNPGDHCFBH) == 0x18, "OOPCNPHPMHI.DPNPGDHCFBH offset mismatch");
UNITYSDK_DIAG_POP
