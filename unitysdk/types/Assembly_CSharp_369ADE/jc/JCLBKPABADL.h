#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCLBKPABADL_CTOR_OFFSET UNITYSDK_OFFSET(0xBFC7B30)
#define JCLBKPABADL_JOHPKPGOGHD_OFFSET UNITYSDK_OFFSET(0xBFC77F0)
#define JCLBKPABADL_JMIOOGDGAPL_OFFSET UNITYSDK_OFFSET(0xBFC7800)
#define JCLBKPABADL_BJDFJKMIHMI_OFFSET UNITYSDK_OFFSET(0xBFC7810)
#define JCLBKPABADL_OBCFNMGELFO_OFFSET UNITYSDK_OFFSET(0xBFC7860)
#define JCLBKPABADL_NIEDMGHBCAA_OFFSET UNITYSDK_OFFSET(0xBFC78C0)
#define JCLBKPABADL_ENMMLCAMILF_OFFSET UNITYSDK_OFFSET(0xBFC79A0)
#define JCLBKPABADL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBFC7A80)

namespace offsets {
struct JCLBKPABADL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82389u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFC7B30u;
    static constexpr ::std::uintptr_t kRva_JOHPKPGOGHD = 0xBFC77F0u;
    static constexpr int kSlot_JOHPKPGOGHD = 4;
    static constexpr ::std::uintptr_t kRva_JMIOOGDGAPL = 0xBFC7800u;
    static constexpr ::std::uintptr_t kRva_BJDFJKMIHMI = 0xBFC7810u;
    static constexpr ::std::uintptr_t kRva_OBCFNMGELFO = 0xBFC7860u;
    static constexpr ::std::uintptr_t kRva_NIEDMGHBCAA = 0xBFC78C0u;
    static constexpr ::std::uintptr_t kRva_ENMMLCAMILF = 0xBFC79A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBFC7A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCLBKPABADL_TypeDefinitionIndex = 82389u;
#pragma pack(push, 1)
class JCLBKPABADL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFC7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLBKPABADL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLBKPABADL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOHPKPGOGHD = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*);
    struct Hook_JOHPKPGOGHD { static constexpr ::std::uintptr_t rva = 0xBFC77F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOHPKPGOGHD"; using Fn = Fn_JOHPKPGOGHD; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId JOHPKPGOGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLBKPABADL_JOHPKPGOGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLBKPABADL_JOHPKPGOGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId CallVirtual_JOHPKPGOGHD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JMIOOGDGAPL = ::LEIJJPBKBKG* (*)(void*, const ::MethodInfo*);
    struct Hook_JMIOOGDGAPL { static constexpr ::std::uintptr_t rva = 0xBFC7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMIOOGDGAPL"; using Fn = Fn_JMIOOGDGAPL; };
    ::LEIJJPBKBKG* JMIOOGDGAPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLBKPABADL_JMIOOGDGAPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEIJJPBKBKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLBKPABADL_JMIOOGDGAPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJDFJKMIHMI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BJDFJKMIHMI { static constexpr ::std::uintptr_t rva = 0xBFC7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJDFJKMIHMI"; using Fn = Fn_BJDFJKMIHMI; };
    ::System::UInt32 BJDFJKMIHMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLBKPABADL_BJDFJKMIHMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLBKPABADL_BJDFJKMIHMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBCFNMGELFO = ::FDLGMIIOACH__CPJNLFMFFLI (*)(void*, const ::MethodInfo*);
    struct Hook_OBCFNMGELFO { static constexpr ::std::uintptr_t rva = 0xBFC7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBCFNMGELFO"; using Fn = Fn_OBCFNMGELFO; };
    ::FDLGMIIOACH__CPJNLFMFFLI OBCFNMGELFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLBKPABADL_OBCFNMGELFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FDLGMIIOACH__CPJNLFMFFLI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLBKPABADL_OBCFNMGELFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIEDMGHBCAA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NIEDMGHBCAA { static constexpr ::std::uintptr_t rva = 0xBFC78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIEDMGHBCAA"; using Fn = Fn_NIEDMGHBCAA; };
    ::System::UInt32 NIEDMGHBCAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLBKPABADL_NIEDMGHBCAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLBKPABADL_NIEDMGHBCAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENMMLCAMILF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ENMMLCAMILF { static constexpr ::std::uintptr_t rva = 0xBFC79A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMMLCAMILF"; using Fn = Fn_ENMMLCAMILF; };
    ::System::UInt32 ENMMLCAMILF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLBKPABADL_ENMMLCAMILF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLBKPABADL_ENMMLCAMILF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JCLBKPABADL* (*)(::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBFC7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JCLBKPABADL* BPLPBPMEODA(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLBKPABADL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCLBKPABADL* (*)(::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLBKPABADL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
