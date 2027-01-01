#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMJEJMGBLMM_MFAGCFLNEEL_OFFSET UNITYSDK_OFFSET(0x1785F1A0)
#define HMJEJMGBLMM_PNPFKDGCFDI_OFFSET UNITYSDK_OFFSET(0x1785F260)
#define HMJEJMGBLMM_PNPFKDGCFDI_OFFSET_2 UNITYSDK_OFFSET(0x1785F460)
#define HMJEJMGBLMM_NAHMHAAKKBJ_OFFSET UNITYSDK_OFFSET(0x1785F660)
#define HMJEJMGBLMM_BKLJELICAMI_OFFSET UNITYSDK_OFFSET(0x1785F790)

namespace offsets {
struct HMJEJMGBLMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69139u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MFAGCFLNEEL = 0x1785F1A0u;
    static constexpr ::std::uintptr_t kRva_PNPFKDGCFDI = 0x1785F260u;
    static constexpr ::std::uintptr_t kRva_PNPFKDGCFDI_2 = 0x1785F460u;
    static constexpr ::std::uintptr_t kRva_NAHMHAAKKBJ = 0x1785F660u;
    static constexpr ::std::uintptr_t kRva_BKLJELICAMI = 0x1785F790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMJEJMGBLMM_TypeDefinitionIndex = 69139u;
#pragma pack(push, 1)
class HMJEJMGBLMM : public ::Il2CppObject {
public:
    using PropVersion = ::HMJEJMGBLMM__PropVersion;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MFAGCFLNEEL = ::RPG::Client::IMatchThreePropData* (*)(::HMJEJMGBLMM__PropVersion, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MFAGCFLNEEL { static constexpr ::std::uintptr_t rva = 0x1785F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFAGCFLNEEL"; using Fn = Fn_MFAGCFLNEEL; };
    static ::RPG::Client::IMatchThreePropData* MFAGCFLNEEL(::HMJEJMGBLMM__PropVersion a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJEJMGBLMM_MFAGCFLNEEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMatchThreePropData* (*)(::HMJEJMGBLMM__PropVersion, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJEJMGBLMM_MFAGCFLNEEL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PNPFKDGCFDI = ::Il2CppList<::RPG::Client::IMatchThreePropData*>* (*)(::HMJEJMGBLMM__PropVersion, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_PNPFKDGCFDI { static constexpr ::std::uintptr_t rva = 0x1785F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNPFKDGCFDI"; using Fn = Fn_PNPFKDGCFDI; };
    static ::Il2CppList<::RPG::Client::IMatchThreePropData*>* PNPFKDGCFDI(::HMJEJMGBLMM__PropVersion a1, ::Il2CppList<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJEJMGBLMM_PNPFKDGCFDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IMatchThreePropData*>* (*)(::HMJEJMGBLMM__PropVersion, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJEJMGBLMM_PNPFKDGCFDI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PNPFKDGCFDI_2 = ::Il2CppList<::RPG::Client::IMatchThreePropData*>* (*)(::HMJEJMGBLMM__PropVersion, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_PNPFKDGCFDI_2 { static constexpr ::std::uintptr_t rva = 0x1785F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNPFKDGCFDI"; using Fn = Fn_PNPFKDGCFDI_2; };
    static ::Il2CppList<::RPG::Client::IMatchThreePropData*>* PNPFKDGCFDI_2(::HMJEJMGBLMM__PropVersion a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJEJMGBLMM_PNPFKDGCFDI_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IMatchThreePropData*>* (*)(::HMJEJMGBLMM__PropVersion, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJEJMGBLMM_PNPFKDGCFDI_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NAHMHAAKKBJ = ::HMJEJMGBLMM__PropVersion (*)(::RPG::Client::IMatchThreePropData*, const ::MethodInfo*);
    struct Hook_NAHMHAAKKBJ { static constexpr ::std::uintptr_t rva = 0x1785F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAHMHAAKKBJ"; using Fn = Fn_NAHMHAAKKBJ; };
    static ::HMJEJMGBLMM__PropVersion NAHMHAAKKBJ(::RPG::Client::IMatchThreePropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJEJMGBLMM_NAHMHAAKKBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HMJEJMGBLMM__PropVersion (*)(::RPG::Client::IMatchThreePropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJEJMGBLMM_NAHMHAAKKBJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BKLJELICAMI = ::System::Boolean (*)(::RPG::Client::IMatchThreePropData*, ::HMJEJMGBLMM__PropVersion, const ::MethodInfo*);
    struct Hook_BKLJELICAMI { static constexpr ::std::uintptr_t rva = 0x1785F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKLJELICAMI"; using Fn = Fn_BKLJELICAMI; };
    static ::System::Boolean BKLJELICAMI(::RPG::Client::IMatchThreePropData* a1, ::HMJEJMGBLMM__PropVersion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJEJMGBLMM_BKLJELICAMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IMatchThreePropData*, ::HMJEJMGBLMM__PropVersion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJEJMGBLMM_BKLJELICAMI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMJEJMGBLMM) == 0x10, "HMJEJMGBLMM size mismatch");
UNITYSDK_DIAG_POP
