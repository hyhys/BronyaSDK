#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPJDKKLHKCF_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F17A0)
#define LPJDKKLHKCF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7F1850)
#define LPJDKKLHKCF_BJIHOLLBAED_OFFSET UNITYSDK_OFFSET(0xC7F1890)
#define LPJDKKLHKCF_GEPLAHKGGCL_OFFSET UNITYSDK_OFFSET(0xC7F19C0)
#define LPJDKKLHKCF_LKBEADCFKOH_OFFSET UNITYSDK_OFFSET(0xC7F2100)
#define LPJDKKLHKCF_AEOOFAOOIMP_OFFSET UNITYSDK_OFFSET(0xC7F1BF0)
#define LPJDKKLHKCF_GCKJLKLPBDA_OFFSET UNITYSDK_OFFSET(0xC7F1C50)
#define LPJDKKLHKCF_KFBFEDGMJOO_OFFSET UNITYSDK_OFFSET(0xC7F1EB0)
#define LPJDKKLHKCF_PMAIMOMNBAA_OFFSET UNITYSDK_OFFSET(0xC7F1F40)
#define LPJDKKLHKCF_BAPEBBLOLFK_OFFSET UNITYSDK_OFFSET(0xC7F1FF0)

namespace offsets {
struct LPJDKKLHKCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63235u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEGBIPMGBPA = 0x10u;
    static constexpr ::std::size_t kField_IDCCPLMFOBM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F17A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7F1850u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BJIHOLLBAED = 0xC7F1890u;
    static constexpr ::std::uintptr_t kRva_GEPLAHKGGCL = 0xC7F19C0u;
    static constexpr ::std::uintptr_t kRva_LKBEADCFKOH = 0xC7F2100u;
    static constexpr ::std::uintptr_t kRva_AEOOFAOOIMP = 0xC7F1BF0u;
    static constexpr ::std::uintptr_t kRva_GCKJLKLPBDA = 0xC7F1C50u;
    static constexpr ::std::uintptr_t kRva_KFBFEDGMJOO = 0xC7F1EB0u;
    static constexpr ::std::uintptr_t kRva_PMAIMOMNBAA = 0xC7F1F40u;
    static constexpr ::std::uintptr_t kRva_BAPEBBLOLFK = 0xC7F1FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPJDKKLHKCF_TypeDefinitionIndex = 63235u;
#pragma pack(push, 1)
class LPJDKKLHKCF : public ::Il2CppObject {
public:
    ::RPG::Client::PerformanceManager* IEGBIPMGBPA; // 0x10
    ::Il2CppObject* IDCCPLMFOBM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PerformanceManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PerformanceManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJDKKLHKCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PerformanceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJDKKLHKCF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7F1850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJDKKLHKCF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJDKKLHKCF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BJIHOLLBAED = ::System::Void (*)(void*, ::RPG::Client::EnumEnterPerformanceResult, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BJIHOLLBAED { static constexpr ::std::uintptr_t rva = 0xC7F1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJIHOLLBAED"; using Fn = Fn_BJIHOLLBAED; };
    ::System::Void BJIHOLLBAED(::RPG::Client::EnumEnterPerformanceResult a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJDKKLHKCF_BJIHOLLBAED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EnumEnterPerformanceResult, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJDKKLHKCF_BJIHOLLBAED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GEPLAHKGGCL = ::RPG::Client::EnumEnterPerformanceResult (*)(void*, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GEPLAHKGGCL { static constexpr ::std::uintptr_t rva = 0xC7F19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEPLAHKGGCL"; using Fn = Fn_GEPLAHKGGCL; };
    ::RPG::Client::EnumEnterPerformanceResult GEPLAHKGGCL(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJDKKLHKCF_GEPLAHKGGCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EnumEnterPerformanceResult (*)(void*, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJDKKLHKCF_GEPLAHKGGCL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LKBEADCFKOH = ::System::Void (*)(void*, ::RPG::Client::EnumEnterPerformanceResult, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LKBEADCFKOH { static constexpr ::std::uintptr_t rva = 0xC7F2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKBEADCFKOH"; using Fn = Fn_LKBEADCFKOH; };
    ::System::Void LKBEADCFKOH(::RPG::Client::EnumEnterPerformanceResult a1, ::RPG::GameCore::ELevelPerformanceType a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJDKKLHKCF_LKBEADCFKOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EnumEnterPerformanceResult, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJDKKLHKCF_LKBEADCFKOH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AEOOFAOOIMP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AEOOFAOOIMP { static constexpr ::std::uintptr_t rva = 0xC7F1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOOFAOOIMP"; using Fn = Fn_AEOOFAOOIMP; };
    ::System::Boolean AEOOFAOOIMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJDKKLHKCF_AEOOFAOOIMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJDKKLHKCF_AEOOFAOOIMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCKJLKLPBDA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCKJLKLPBDA { static constexpr ::std::uintptr_t rva = 0xC7F1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCKJLKLPBDA"; using Fn = Fn_GCKJLKLPBDA; };
    ::System::Boolean GCKJLKLPBDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJDKKLHKCF_GCKJLKLPBDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJDKKLHKCF_GCKJLKLPBDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFBFEDGMJOO = ::System::Boolean (*)(void*, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KFBFEDGMJOO { static constexpr ::std::uintptr_t rva = 0xC7F1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFBFEDGMJOO"; using Fn = Fn_KFBFEDGMJOO; };
    ::System::Boolean KFBFEDGMJOO(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJDKKLHKCF_KFBFEDGMJOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJDKKLHKCF_KFBFEDGMJOO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PMAIMOMNBAA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PMAIMOMNBAA { static constexpr ::std::uintptr_t rva = 0xC7F1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMAIMOMNBAA"; using Fn = Fn_PMAIMOMNBAA; };
    ::System::Boolean PMAIMOMNBAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJDKKLHKCF_PMAIMOMNBAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJDKKLHKCF_PMAIMOMNBAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAPEBBLOLFK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BAPEBBLOLFK { static constexpr ::std::uintptr_t rva = 0xC7F1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAPEBBLOLFK"; using Fn = Fn_BAPEBBLOLFK; };
    ::System::Boolean BAPEBBLOLFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJDKKLHKCF_BAPEBBLOLFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJDKKLHKCF_BAPEBBLOLFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPJDKKLHKCF) == 0x20, "LPJDKKLHKCF size mismatch");
static_assert(offsetof(LPJDKKLHKCF, IEGBIPMGBPA) == 0x10, "LPJDKKLHKCF.IEGBIPMGBPA offset mismatch");
static_assert(offsetof(LPJDKKLHKCF, IDCCPLMFOBM) == 0x18, "LPJDKKLHKCF.IDCCPLMFOBM offset mismatch");
UNITYSDK_DIAG_POP
