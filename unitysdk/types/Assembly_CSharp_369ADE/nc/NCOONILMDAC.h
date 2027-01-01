#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCallbackType.h"

#define NCOONILMDAC_CTOR_OFFSET UNITYSDK_OFFSET(0xCB917F0)
#define NCOONILMDAC_CLEAR_OFFSET UNITYSDK_OFFSET(0xCB914F0)
#define NCOONILMDAC_MLOEBFLNCHP_OFFSET UNITYSDK_OFFSET(0xCB91570)
#define NCOONILMDAC_OEIIDHFBKHG_OFFSET UNITYSDK_OFFSET(0xCB91660)
#define NCOONILMDAC_PHAAADAJDAA_OFFSET UNITYSDK_OFFSET(0xCB91750)
#define NCOONILMDAC_ENHKOBAOKBJ_OFFSET UNITYSDK_OFFSET(0xCB91760)
#define NCOONILMDAC_GDKBLINFAHI_OFFSET UNITYSDK_OFFSET(0xCB917E0)

namespace offsets {
struct NCOONILMDAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62156u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHNEEILABKK = 0x10u;
    static constexpr ::std::size_t kField_OEDEAIGDAOF = 0x18u;
    static constexpr ::std::size_t kField_CDFGEAMONEC = 0x20u;
    static constexpr ::std::size_t kField_NDKDBKAFMHC = 0x28u;
    static constexpr ::std::size_t kField_CFCEACHEPAB = 0x30u;
    static constexpr ::std::size_t kField_DHMDAEKJENF = 0x38u;
    static constexpr ::std::size_t kField_HKNMKHECCAB = 0x40u;
    static constexpr ::std::size_t kField_JGGDKOCIEGH = 0x44u;
    static constexpr ::std::size_t kField_IFEPJHGNCOI = 0x48u;
    static constexpr ::std::size_t kField_OKPJPLHOOOL = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB917F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCB914F0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_MLOEBFLNCHP = 0xCB91570u;
    static constexpr ::std::uintptr_t kRva_OEIIDHFBKHG = 0xCB91660u;
    static constexpr ::std::uintptr_t kRva_PHAAADAJDAA = 0xCB91750u;
    static constexpr ::std::uintptr_t kRva_ENHKOBAOKBJ = 0xCB91760u;
    static constexpr ::std::uintptr_t kRva_GDKBLINFAHI = 0xCB917E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCOONILMDAC_TypeDefinitionIndex = 62156u;
#pragma pack(push, 1)
class NCOONILMDAC : public ::Il2CppObject {
public:
    using IPIJOKCPPFJ = ::NCOONILMDAC__IPIJOKCPPFJ;
    ::Il2CppObject* PHNEEILABKK; // 0x10
    ::UnityEngine::GameObject* OEDEAIGDAOF; // 0x18
    ::Il2CppObject* CDFGEAMONEC; // 0x20
    ::AkExternalSourceInfoArray* NDKDBKAFMHC; // 0x28
    ::Il2CppList<::System::UInt32>* CFCEACHEPAB; // 0x30
    ::System::String* DHMDAEKJENF; // 0x38
    ::System::Int32 HKNMKHECCAB; // 0x40
    ::System::UInt32 JGGDKOCIEGH; // 0x44
    ::System::Single IFEPJHGNCOI; // 0x48
    ::AkCallbackType OKPJPLHOOOL; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB917F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCOONILMDAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCOONILMDAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCB914F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCOONILMDAC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCOONILMDAC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MLOEBFLNCHP = ::System::UInt32 (*)(::System::UInt32, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MLOEBFLNCHP { static constexpr ::std::uintptr_t rva = 0xCB91570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLOEBFLNCHP"; using Fn = Fn_MLOEBFLNCHP; };
    static ::System::UInt32 MLOEBFLNCHP(::System::UInt32 a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCOONILMDAC_MLOEBFLNCHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCOONILMDAC_MLOEBFLNCHP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OEIIDHFBKHG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OEIIDHFBKHG { static constexpr ::std::uintptr_t rva = 0xCB91660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEIIDHFBKHG"; using Fn = Fn_OEIIDHFBKHG; };
    ::System::UInt32 OEIIDHFBKHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCOONILMDAC_OEIIDHFBKHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCOONILMDAC_OEIIDHFBKHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHAAADAJDAA = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PHAAADAJDAA { static constexpr ::std::uintptr_t rva = 0xCB91750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHAAADAJDAA"; using Fn = Fn_PHAAADAJDAA; };
    ::UnityEngine::GameObject* PHAAADAJDAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCOONILMDAC_PHAAADAJDAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCOONILMDAC_PHAAADAJDAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENHKOBAOKBJ = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ENHKOBAOKBJ { static constexpr ::std::uintptr_t rva = 0xCB91760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENHKOBAOKBJ"; using Fn = Fn_ENHKOBAOKBJ; };
    ::System::Void ENHKOBAOKBJ(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCOONILMDAC_ENHKOBAOKBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCOONILMDAC_ENHKOBAOKBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDKBLINFAHI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GDKBLINFAHI { static constexpr ::std::uintptr_t rva = 0xCB917E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDKBLINFAHI"; using Fn = Fn_GDKBLINFAHI; };
    ::System::Int32 GDKBLINFAHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCOONILMDAC_GDKBLINFAHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCOONILMDAC_GDKBLINFAHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCOONILMDAC) == 0x50, "NCOONILMDAC size mismatch");
static_assert(offsetof(NCOONILMDAC, PHNEEILABKK) == 0x10, "NCOONILMDAC.PHNEEILABKK offset mismatch");
static_assert(offsetof(NCOONILMDAC, OEDEAIGDAOF) == 0x18, "NCOONILMDAC.OEDEAIGDAOF offset mismatch");
static_assert(offsetof(NCOONILMDAC, CDFGEAMONEC) == 0x20, "NCOONILMDAC.CDFGEAMONEC offset mismatch");
static_assert(offsetof(NCOONILMDAC, NDKDBKAFMHC) == 0x28, "NCOONILMDAC.NDKDBKAFMHC offset mismatch");
static_assert(offsetof(NCOONILMDAC, CFCEACHEPAB) == 0x30, "NCOONILMDAC.CFCEACHEPAB offset mismatch");
static_assert(offsetof(NCOONILMDAC, DHMDAEKJENF) == 0x38, "NCOONILMDAC.DHMDAEKJENF offset mismatch");
static_assert(offsetof(NCOONILMDAC, HKNMKHECCAB) == 0x40, "NCOONILMDAC.HKNMKHECCAB offset mismatch");
static_assert(offsetof(NCOONILMDAC, JGGDKOCIEGH) == 0x44, "NCOONILMDAC.JGGDKOCIEGH offset mismatch");
static_assert(offsetof(NCOONILMDAC, IFEPJHGNCOI) == 0x48, "NCOONILMDAC.IFEPJHGNCOI offset mismatch");
static_assert(offsetof(NCOONILMDAC, OKPJPLHOOOL) == 0x4C, "NCOONILMDAC.OKPJPLHOOOL offset mismatch");
UNITYSDK_DIAG_POP
