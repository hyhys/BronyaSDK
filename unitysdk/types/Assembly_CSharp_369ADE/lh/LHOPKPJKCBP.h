#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHOPKPJKCBP_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B69F0)
#define LHOPKPJKCBP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6B6AD0)
#define LHOPKPJKCBP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC6B6B10)
#define LHOPKPJKCBP_PPNFOMMOCMN_OFFSET UNITYSDK_OFFSET(0xC6B6B70)
#define LHOPKPJKCBP_CFPJGCNJFEE_OFFSET UNITYSDK_OFFSET(0xC6B6DB0)

namespace offsets {
struct LHOPKPJKCBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57922u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEKGAJLHDGE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B69F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6B6AD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC6B6B10u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_PPNFOMMOCMN = 0xC6B6B70u;
    static constexpr ::std::uintptr_t kRva_CFPJGCNJFEE = 0xC6B6DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHOPKPJKCBP_TypeDefinitionIndex = 57922u;
#pragma pack(push, 1)
class LHOPKPJKCBP : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::OBGAECGPEFF__FIACOPJKGLF>* DEKGAJLHDGE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetWeatherUI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetWeatherUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHOPKPJKCBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetWeatherUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHOPKPJKCBP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6B6AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHOPKPJKCBP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHOPKPJKCBP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC6B6B10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHOPKPJKCBP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHOPKPJKCBP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PPNFOMMOCMN = ::CFJDNIMHGOG* (*)(void*, const ::MethodInfo*);
    struct Hook_PPNFOMMOCMN { static constexpr ::std::uintptr_t rva = 0xC6B6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPNFOMMOCMN"; using Fn = Fn_PPNFOMMOCMN; };
    ::CFJDNIMHGOG* PPNFOMMOCMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHOPKPJKCBP_PPNFOMMOCMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFJDNIMHGOG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHOPKPJKCBP_PPNFOMMOCMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CFPJGCNJFEE = ::BIBPEJPAMFP* (*)(void*, ::RPG::GameCore::TemperatureWeatherItemConfig*, const ::MethodInfo*);
    struct Hook_CFPJGCNJFEE { static constexpr ::std::uintptr_t rva = 0xC6B6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFPJGCNJFEE"; using Fn = Fn_CFPJGCNJFEE; };
    ::BIBPEJPAMFP* CFPJGCNJFEE(::RPG::GameCore::TemperatureWeatherItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHOPKPJKCBP_CFPJGCNJFEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIBPEJPAMFP* (*)(void*, ::RPG::GameCore::TemperatureWeatherItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHOPKPJKCBP_CFPJGCNJFEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHOPKPJKCBP) == 0x30, "LHOPKPJKCBP size mismatch");
static_assert(offsetof(LHOPKPJKCBP, DEKGAJLHDGE) == 0x28, "LHOPKPJKCBP.DEKGAJLHDGE offset mismatch");
UNITYSDK_DIAG_POP
