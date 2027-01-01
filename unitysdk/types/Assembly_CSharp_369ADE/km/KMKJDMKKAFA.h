#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMKJDMKKAFA_CTOR_OFFSET UNITYSDK_OFFSET(0xC4AF1E0)
#define KMKJDMKKAFA_KNLMHHELDFM_OFFSET UNITYSDK_OFFSET(0xC4AEC30)
#define KMKJDMKKAFA_ONCHHIJLCJI_OFFSET UNITYSDK_OFFSET(0xC4AEC80)
#define KMKJDMKKAFA_LKFCBFDLBLD_OFFSET UNITYSDK_OFFSET(0xC4AECD0)
#define KMKJDMKKAFA_KNNALFDCDDL_OFFSET UNITYSDK_OFFSET(0xC4AED80)
#define KMKJDMKKAFA_IMGKINDBMBJ_OFFSET UNITYSDK_OFFSET(0xC4AEE20)
#define KMKJDMKKAFA_JFMENNFLJIE_OFFSET UNITYSDK_OFFSET(0xC4AEEB0)
#define KMKJDMKKAFA_IHBNDMPMFGD_OFFSET UNITYSDK_OFFSET(0xC4AEFC0)

namespace offsets {
struct KMKJDMKKAFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69846u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4AF1E0u;
    static constexpr ::std::uintptr_t kRva_KNLMHHELDFM = 0xC4AEC30u;
    static constexpr int kSlot_KNLMHHELDFM = 4;
    static constexpr ::std::uintptr_t kRva_ONCHHIJLCJI = 0xC4AEC80u;
    static constexpr int kSlot_ONCHHIJLCJI = 5;
    static constexpr ::std::uintptr_t kRva_LKFCBFDLBLD = 0xC4AECD0u;
    static constexpr int kSlot_LKFCBFDLBLD = 6;
    static constexpr ::std::uintptr_t kRva_KNNALFDCDDL = 0xC4AED80u;
    static constexpr int kSlot_KNNALFDCDDL = 7;
    static constexpr ::std::uintptr_t kRva_IMGKINDBMBJ = 0xC4AEE20u;
    static constexpr int kSlot_IMGKINDBMBJ = 8;
    static constexpr ::std::uintptr_t kRva_JFMENNFLJIE = 0xC4AEEB0u;
    static constexpr int kSlot_JFMENNFLJIE = 9;
    static constexpr ::std::uintptr_t kRva_IHBNDMPMFGD = 0xC4AEFC0u;
    static constexpr int kSlot_IHBNDMPMFGD = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMKJDMKKAFA_TypeDefinitionIndex = 69846u;
#pragma pack(push, 1)
class KMKJDMKKAFA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4AF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKJDMKKAFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKJDMKKAFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNLMHHELDFM = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KNLMHHELDFM { static constexpr ::std::uintptr_t rva = 0xC4AEC30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KNLMHHELDFM"; using Fn = Fn_KNLMHHELDFM; };
    ::System::Boolean KNLMHHELDFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKJDMKKAFA_KNLMHHELDFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKJDMKKAFA_KNLMHHELDFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KNLMHHELDFM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ONCHHIJLCJI = ::RPG::Client::PreReleaseScheduleState (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ONCHHIJLCJI { static constexpr ::std::uintptr_t rva = 0xC4AEC80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ONCHHIJLCJI"; using Fn = Fn_ONCHHIJLCJI; };
    ::RPG::Client::PreReleaseScheduleState ONCHHIJLCJI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKJDMKKAFA_ONCHHIJLCJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PreReleaseScheduleState (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKJDMKKAFA_ONCHHIJLCJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::PreReleaseScheduleState CallVirtual_ONCHHIJLCJI(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::PreReleaseScheduleState>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LKFCBFDLBLD = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LKFCBFDLBLD { static constexpr ::std::uintptr_t rva = 0xC4AECD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LKFCBFDLBLD"; using Fn = Fn_LKFCBFDLBLD; };
    ::System::Boolean LKFCBFDLBLD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKJDMKKAFA_LKFCBFDLBLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKJDMKKAFA_LKFCBFDLBLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LKFCBFDLBLD(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KNNALFDCDDL = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KNNALFDCDDL { static constexpr ::std::uintptr_t rva = 0xC4AED80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KNNALFDCDDL"; using Fn = Fn_KNNALFDCDDL; };
    ::System::UInt32 KNNALFDCDDL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKJDMKKAFA_KNNALFDCDDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKJDMKKAFA_KNNALFDCDDL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_KNNALFDCDDL(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_IMGKINDBMBJ = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IMGKINDBMBJ { static constexpr ::std::uintptr_t rva = 0xC4AEE20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IMGKINDBMBJ"; using Fn = Fn_IMGKINDBMBJ; };
    ::Il2CppObject* IMGKINDBMBJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKJDMKKAFA_IMGKINDBMBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKJDMKKAFA_IMGKINDBMBJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IMGKINDBMBJ(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JFMENNFLJIE = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JFMENNFLJIE { static constexpr ::std::uintptr_t rva = 0xC4AEEB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JFMENNFLJIE"; using Fn = Fn_JFMENNFLJIE; };
    ::Il2CppObject* JFMENNFLJIE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKJDMKKAFA_JFMENNFLJIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKJDMKKAFA_JFMENNFLJIE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JFMENNFLJIE(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_IHBNDMPMFGD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IHBNDMPMFGD { static constexpr ::std::uintptr_t rva = 0xC4AEFC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IHBNDMPMFGD"; using Fn = Fn_IHBNDMPMFGD; };
    ::Il2CppObject* IHBNDMPMFGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMKJDMKKAFA_IHBNDMPMFGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMKJDMKKAFA_IHBNDMPMFGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IHBNDMPMFGD() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMKJDMKKAFA) == 0x10, "KMKJDMKKAFA size mismatch");
UNITYSDK_DIAG_POP
