#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFJCIGJIPBP_CTOR_OFFSET UNITYSDK_OFFSET(0xC07D290)
#define JFJCIGJIPBP_GAJGBBFELEL_OFFSET UNITYSDK_OFFSET(0xC07CD50)
#define JFJCIGJIPBP_BFADFAELKLJ_OFFSET UNITYSDK_OFFSET(0xC07CDB0)
#define JFJCIGJIPBP_AALCCPJCBME_OFFSET UNITYSDK_OFFSET(0xC07CF30)
#define JFJCIGJIPBP_JDMAECPHEOG_OFFSET UNITYSDK_OFFSET(0xC07D020)
#define JFJCIGJIPBP_OMIMLKMKKDE_OFFSET UNITYSDK_OFFSET(0xC07D100)
#define JFJCIGJIPBP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC07D190)

namespace offsets {
struct JFJCIGJIPBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64122u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPIDLEDJDGF = 0x10u;
    static constexpr ::std::size_t kField_DPFJAKAIJMH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC07D290u;
    static constexpr ::std::uintptr_t kRva_GAJGBBFELEL = 0xC07CD50u;
    static constexpr ::std::uintptr_t kRva_BFADFAELKLJ = 0xC07CDB0u;
    static constexpr ::std::uintptr_t kRva_AALCCPJCBME = 0xC07CF30u;
    static constexpr ::std::uintptr_t kRva_JDMAECPHEOG = 0xC07D020u;
    static constexpr ::std::uintptr_t kRva_OMIMLKMKKDE = 0xC07D100u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC07D190u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFJCIGJIPBP_TypeDefinitionIndex = 64122u;
#pragma pack(push, 1)
class JFJCIGJIPBP : public ::Il2CppObject {
public:
    using OFIFIDKJLAF = ::JFJCIGJIPBP__OFIFIDKJLAF;
    ::Il2CppDictionary<::System::Int32, ::System::Boolean>* IPIDLEDJDGF; // 0x10
    ::Il2CppList<::JFJCIGJIPBP__OFIFIDKJLAF*>* DPFJAKAIJMH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC07D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJCIGJIPBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJCIGJIPBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAJGBBFELEL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GAJGBBFELEL { static constexpr ::std::uintptr_t rva = 0xC07CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAJGBBFELEL"; using Fn = Fn_GAJGBBFELEL; };
    ::System::Void GAJGBBFELEL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJCIGJIPBP_GAJGBBFELEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJCIGJIPBP_GAJGBBFELEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFADFAELKLJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BFADFAELKLJ { static constexpr ::std::uintptr_t rva = 0xC07CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFADFAELKLJ"; using Fn = Fn_BFADFAELKLJ; };
    ::System::Void BFADFAELKLJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJCIGJIPBP_BFADFAELKLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJCIGJIPBP_BFADFAELKLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCCPJCBME = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AALCCPJCBME { static constexpr ::std::uintptr_t rva = 0xC07CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCCPJCBME"; using Fn = Fn_AALCCPJCBME; };
    ::System::Boolean AALCCPJCBME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJCIGJIPBP_AALCCPJCBME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJCIGJIPBP_AALCCPJCBME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDMAECPHEOG = ::System::Void (*)(void*, ::JFJCIGJIPBP__OFIFIDKJLAF*, const ::MethodInfo*);
    struct Hook_JDMAECPHEOG { static constexpr ::std::uintptr_t rva = 0xC07D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDMAECPHEOG"; using Fn = Fn_JDMAECPHEOG; };
    ::System::Void JDMAECPHEOG(::JFJCIGJIPBP__OFIFIDKJLAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJCIGJIPBP_JDMAECPHEOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFJCIGJIPBP__OFIFIDKJLAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJCIGJIPBP_JDMAECPHEOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMIMLKMKKDE = ::System::Void (*)(void*, ::JFJCIGJIPBP__OFIFIDKJLAF*, const ::MethodInfo*);
    struct Hook_OMIMLKMKKDE { static constexpr ::std::uintptr_t rva = 0xC07D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMIMLKMKKDE"; using Fn = Fn_OMIMLKMKKDE; };
    ::System::Void OMIMLKMKKDE(::JFJCIGJIPBP__OFIFIDKJLAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJCIGJIPBP_OMIMLKMKKDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFJCIGJIPBP__OFIFIDKJLAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJCIGJIPBP_OMIMLKMKKDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC07D190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFJCIGJIPBP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFJCIGJIPBP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFJCIGJIPBP) == 0x20, "JFJCIGJIPBP size mismatch");
static_assert(offsetof(JFJCIGJIPBP, IPIDLEDJDGF) == 0x10, "JFJCIGJIPBP.IPIDLEDJDGF offset mismatch");
static_assert(offsetof(JFJCIGJIPBP, DPFJAKAIJMH) == 0x18, "JFJCIGJIPBP.DPFJAKAIJMH offset mismatch");
UNITYSDK_DIAG_POP
