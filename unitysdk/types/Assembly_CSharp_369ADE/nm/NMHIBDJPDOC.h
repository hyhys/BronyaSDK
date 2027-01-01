#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMHIBDJPDOC_CTOR_OFFSET UNITYSDK_OFFSET(0xCD1F9A0)
#define NMHIBDJPDOC_LMNPPAMFNEJ_OFFSET UNITYSDK_OFFSET(0xCD1F9B0)
#define NMHIBDJPDOC_ILAPNHCEMJF_OFFSET UNITYSDK_OFFSET(0xCD20510)
#define NMHIBDJPDOC_CLEALMKJMML_OFFSET UNITYSDK_OFFSET(0xCD20710)
#define NMHIBDJPDOC_NBOMBJHFKHA_OFFSET UNITYSDK_OFFSET(0xCD1FD20)
#define NMHIBDJPDOC_BACGAKIOCLJ_OFFSET UNITYSDK_OFFSET(0xCD20780)
#define NMHIBDJPDOC_EAKKLHIPLMC_OFFSET UNITYSDK_OFFSET(0xCD210E0)
#define NMHIBDJPDOC_MBENGGLHEHP_OFFSET UNITYSDK_OFFSET(0xCD21530)

namespace offsets {
struct NMHIBDJPDOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69238u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDPCPAHNLCL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD1F9A0u;
    static constexpr ::std::uintptr_t kRva_LMNPPAMFNEJ = 0xCD1F9B0u;
    static constexpr int kSlot_LMNPPAMFNEJ = 4;
    static constexpr ::std::uintptr_t kRva_ILAPNHCEMJF = 0xCD20510u;
    static constexpr int kSlot_ILAPNHCEMJF = 5;
    static constexpr ::std::uintptr_t kRva_CLEALMKJMML = 0xCD20710u;
    static constexpr ::std::uintptr_t kRva_NBOMBJHFKHA = 0xCD1FD20u;
    static constexpr ::std::uintptr_t kRva_BACGAKIOCLJ = 0xCD20780u;
    static constexpr ::std::uintptr_t kRva_EAKKLHIPLMC = 0xCD210E0u;
    static constexpr ::std::uintptr_t kRva_MBENGGLHEHP = 0xCD21530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMHIBDJPDOC_TypeDefinitionIndex = 69238u;
#pragma pack(push, 1)
class NMHIBDJPDOC : public ::Il2CppObject {
public:
    ::RPG::Client::MissionChronicleBasePathData* DDPCPAHNLCL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD1F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MissionChronicleBasePathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHIBDJPDOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHIBDJPDOC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMNPPAMFNEJ = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LMNPPAMFNEJ { static constexpr ::std::uintptr_t rva = 0xCD1F9B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LMNPPAMFNEJ"; using Fn = Fn_LMNPPAMFNEJ; };
    ::System::Void LMNPPAMFNEJ(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHIBDJPDOC_LMNPPAMFNEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHIBDJPDOC_LMNPPAMFNEJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LMNPPAMFNEJ(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ILAPNHCEMJF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ILAPNHCEMJF { static constexpr ::std::uintptr_t rva = 0xCD20510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ILAPNHCEMJF"; using Fn = Fn_ILAPNHCEMJF; };
    ::System::Void ILAPNHCEMJF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHIBDJPDOC_ILAPNHCEMJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHIBDJPDOC_ILAPNHCEMJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ILAPNHCEMJF(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CLEALMKJMML = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CLEALMKJMML { static constexpr ::std::uintptr_t rva = 0xCD20710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEALMKJMML"; using Fn = Fn_CLEALMKJMML; };
    ::System::Boolean CLEALMKJMML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHIBDJPDOC_CLEALMKJMML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHIBDJPDOC_CLEALMKJMML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBOMBJHFKHA = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NBOMBJHFKHA { static constexpr ::std::uintptr_t rva = 0xCD1FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBOMBJHFKHA"; using Fn = Fn_NBOMBJHFKHA; };
    static ::System::Void NBOMBJHFKHA(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHIBDJPDOC_NBOMBJHFKHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHIBDJPDOC_NBOMBJHFKHA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BACGAKIOCLJ = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BACGAKIOCLJ { static constexpr ::std::uintptr_t rva = 0xCD20780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BACGAKIOCLJ"; using Fn = Fn_BACGAKIOCLJ; };
    static ::System::Void BACGAKIOCLJ(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHIBDJPDOC_BACGAKIOCLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHIBDJPDOC_BACGAKIOCLJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EAKKLHIPLMC = ::System::Void (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EAKKLHIPLMC { static constexpr ::std::uintptr_t rva = 0xCD210E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAKKLHIPLMC"; using Fn = Fn_EAKKLHIPLMC; };
    static ::System::Void EAKKLHIPLMC(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHIBDJPDOC_EAKKLHIPLMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHIBDJPDOC_EAKKLHIPLMC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MBENGGLHEHP = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_MBENGGLHEHP { static constexpr ::std::uintptr_t rva = 0xCD21530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBENGGLHEHP"; using Fn = Fn_MBENGGLHEHP; };
    static ::System::Boolean MBENGGLHEHP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMHIBDJPDOC_MBENGGLHEHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMHIBDJPDOC_MBENGGLHEHP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMHIBDJPDOC) == 0x18, "NMHIBDJPDOC size mismatch");
static_assert(offsetof(NMHIBDJPDOC, DDPCPAHNLCL) == 0x10, "NMHIBDJPDOC.DDPCPAHNLCL offset mismatch");
UNITYSDK_DIAG_POP
