#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPFAOLJKOOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE55970)
#define EPFAOLJKOOK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE55990)
#define EPFAOLJKOOK_JEMKJKGIOON_OFFSET UNITYSDK_OFFSET(0x1FE55900)
#define EPFAOLJKOOK_IABINCOJGCJ_OFFSET UNITYSDK_OFFSET(0x1FE55920)
#define EPFAOLJKOOK_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x1FE55940)
#define EPFAOLJKOOK_LLEDNKOMAGK_OFFSET UNITYSDK_OFFSET(0x1FE52170)
#define EPFAOLJKOOK_EDLMJAENJNM_OFFSET UNITYSDK_OFFSET(0x1FE559A0)
#define EPFAOLJKOOK_MIABPECEEKP_OFFSET UNITYSDK_OFFSET(0x1FE55A40)
#define EPFAOLJKOOK_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FE55B20)
#define EPFAOLJKOOK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FE55BB0)
#define EPFAOLJKOOK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE55CB0)
#define EPFAOLJKOOK_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1FE55DD0)
#define EPFAOLJKOOK_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1FE55F20)
#define EPFAOLJKOOK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE56070)

namespace offsets {
struct EPFAOLJKOOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45729u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPELLPIFOBJ = 0x10u;
    static constexpr ::std::size_t kField_GABNEAADAOG = 0x18u;
    static constexpr ::std::size_t kField_HPGJPOFOOPM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE55970u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FE55990u;
    static constexpr ::std::uintptr_t kRva_JEMKJKGIOON = 0x1FE55900u;
    static constexpr ::std::uintptr_t kRva_IABINCOJGCJ = 0x1FE55920u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0x1FE55940u;
    static constexpr ::std::uintptr_t kRva_LLEDNKOMAGK = 0x1FE52170u;
    static constexpr ::std::uintptr_t kRva_EDLMJAENJNM = 0x1FE559A0u;
    static constexpr ::std::uintptr_t kRva_MIABPECEEKP = 0x1FE55A40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FE55B20u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FE55BB0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FE55CB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1FE55DD0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1FE55F20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FE56070u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPFAOLJKOOK_TypeDefinitionIndex = 45729u;
#pragma pack(push, 1)
class EPFAOLJKOOK : public ::Il2CppObject {
public:
    ::System::String* GPELLPIFOBJ; // 0x10
    ::System::String* GABNEAADAOG; // 0x18
    ::System::UInt16 HPGJPOFOOPM; // 0x20
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::UInt16, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE55970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFAOLJKOOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFAOLJKOOK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::UInt16, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FE55990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, ::System::UInt16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFAOLJKOOK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFAOLJKOOK_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JEMKJKGIOON = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JEMKJKGIOON { static constexpr ::std::uintptr_t rva = 0x1FE55900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEMKJKGIOON"; using Fn = Fn_JEMKJKGIOON; };
    ::System::Boolean JEMKJKGIOON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFAOLJKOOK_JEMKJKGIOON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFAOLJKOOK_JEMKJKGIOON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IABINCOJGCJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IABINCOJGCJ { static constexpr ::std::uintptr_t rva = 0x1FE55920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IABINCOJGCJ"; using Fn = Fn_IABINCOJGCJ; };
    ::System::Boolean IABINCOJGCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFAOLJKOOK_IABINCOJGCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFAOLJKOOK_IABINCOJGCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0x1FE55940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFAOLJKOOK_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFAOLJKOOK_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLEDNKOMAGK = ::System::String* (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*);
    struct Hook_LLEDNKOMAGK { static constexpr ::std::uintptr_t rva = 0x1FE52170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLEDNKOMAGK"; using Fn = Fn_LLEDNKOMAGK; };
    ::System::String* LLEDNKOMAGK(::RPG::Client::IPVersion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFAOLJKOOK_LLEDNKOMAGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFAOLJKOOK_LLEDNKOMAGK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDLMJAENJNM = ::System::Net::IPAddress* (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*);
    struct Hook_EDLMJAENJNM { static constexpr ::std::uintptr_t rva = 0x1FE559A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDLMJAENJNM"; using Fn = Fn_EDLMJAENJNM; };
    ::System::Net::IPAddress* EDLMJAENJNM(::RPG::Client::IPVersion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFAOLJKOOK_EDLMJAENJNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPAddress* (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFAOLJKOOK_EDLMJAENJNM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIABPECEEKP = ::System::Net::IPEndPoint* (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*);
    struct Hook_MIABPECEEKP { static constexpr ::std::uintptr_t rva = 0x1FE55A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIABPECEEKP"; using Fn = Fn_MIABPECEEKP; };
    ::System::Net::IPEndPoint* MIABPECEEKP(::RPG::Client::IPVersion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFAOLJKOOK_MIABPECEEKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPEndPoint* (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFAOLJKOOK_MIABPECEEKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::EPFAOLJKOOK*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FE55B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::EPFAOLJKOOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFAOLJKOOK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EPFAOLJKOOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFAOLJKOOK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::EPFAOLJKOOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FE55BB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFAOLJKOOK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFAOLJKOOK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FE55CB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFAOLJKOOK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFAOLJKOOK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::EPFAOLJKOOK*, ::EPFAOLJKOOK*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1FE55DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::EPFAOLJKOOK* a1, ::EPFAOLJKOOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFAOLJKOOK_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::EPFAOLJKOOK*, ::EPFAOLJKOOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFAOLJKOOK_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::EPFAOLJKOOK*, ::EPFAOLJKOOK*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1FE55F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::EPFAOLJKOOK* a1, ::EPFAOLJKOOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFAOLJKOOK_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::EPFAOLJKOOK*, ::EPFAOLJKOOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFAOLJKOOK_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FE56070u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFAOLJKOOK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFAOLJKOOK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPFAOLJKOOK) == 0x28, "EPFAOLJKOOK size mismatch");
static_assert(offsetof(EPFAOLJKOOK, GPELLPIFOBJ) == 0x10, "EPFAOLJKOOK.GPELLPIFOBJ offset mismatch");
static_assert(offsetof(EPFAOLJKOOK, GABNEAADAOG) == 0x18, "EPFAOLJKOOK.GABNEAADAOG offset mismatch");
static_assert(offsetof(EPFAOLJKOOK, HPGJPOFOOPM) == 0x20, "EPFAOLJKOOK.HPGJPOFOOPM offset mismatch");
UNITYSDK_DIAG_POP
