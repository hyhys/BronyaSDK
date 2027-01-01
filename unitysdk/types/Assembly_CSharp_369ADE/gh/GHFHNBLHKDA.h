#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHFHNBLHKDA_CTOR_OFFSET UNITYSDK_OFFSET(0x174A89A0)
#define GHFHNBLHKDA_LMNPPAMFNEJ_OFFSET UNITYSDK_OFFSET(0x174A89B0)
#define GHFHNBLHKDA_ILAPNHCEMJF_OFFSET UNITYSDK_OFFSET(0x174A8E60)
#define GHFHNBLHKDA_GOLIFFPPCEG_OFFSET UNITYSDK_OFFSET(0x174A9AA0)

namespace offsets {
struct GHFHNBLHKDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69236u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDPCPAHNLCL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174A89A0u;
    static constexpr ::std::uintptr_t kRva_LMNPPAMFNEJ = 0x174A89B0u;
    static constexpr int kSlot_LMNPPAMFNEJ = 4;
    static constexpr ::std::uintptr_t kRva_ILAPNHCEMJF = 0x174A8E60u;
    static constexpr int kSlot_ILAPNHCEMJF = 5;
    static constexpr ::std::uintptr_t kRva_GOLIFFPPCEG = 0x174A9AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHFHNBLHKDA_TypeDefinitionIndex = 69236u;
#pragma pack(push, 1)
class GHFHNBLHKDA : public ::Il2CppObject {
public:
    ::RPG::Client::MissionChronicleBasePathData* DDPCPAHNLCL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174A89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MissionChronicleBasePathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFHNBLHKDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionChronicleBasePathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFHNBLHKDA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMNPPAMFNEJ = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LMNPPAMFNEJ { static constexpr ::std::uintptr_t rva = 0x174A89B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LMNPPAMFNEJ"; using Fn = Fn_LMNPPAMFNEJ; };
    ::System::Void LMNPPAMFNEJ(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFHNBLHKDA_LMNPPAMFNEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFHNBLHKDA_LMNPPAMFNEJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LMNPPAMFNEJ(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ILAPNHCEMJF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ILAPNHCEMJF { static constexpr ::std::uintptr_t rva = 0x174A8E60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ILAPNHCEMJF"; using Fn = Fn_ILAPNHCEMJF; };
    ::System::Void ILAPNHCEMJF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFHNBLHKDA_ILAPNHCEMJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFHNBLHKDA_ILAPNHCEMJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ILAPNHCEMJF(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GOLIFFPPCEG = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GOLIFFPPCEG { static constexpr ::std::uintptr_t rva = 0x174A9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOLIFFPPCEG"; using Fn = Fn_GOLIFFPPCEG; };
    static ::System::Boolean GOLIFFPPCEG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFHNBLHKDA_GOLIFFPPCEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFHNBLHKDA_GOLIFFPPCEG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHFHNBLHKDA) == 0x18, "GHFHNBLHKDA size mismatch");
static_assert(offsetof(GHFHNBLHKDA, DDPCPAHNLCL) == 0x10, "GHFHNBLHKDA.DDPCPAHNLCL offset mismatch");
UNITYSDK_DIAG_POP
