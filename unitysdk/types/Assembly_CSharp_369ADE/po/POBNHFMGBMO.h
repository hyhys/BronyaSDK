#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POBNHFMGBMO_CTOR_OFFSET UNITYSDK_OFFSET(0xD4B5F80)
#define POBNHFMGBMO_ONPBAPMOGLL_OFFSET UNITYSDK_OFFSET(0xD4B6380)
#define POBNHFMGBMO_MMDKIAGJEAE_OFFSET UNITYSDK_OFFSET(0xD4B64C0)
#define POBNHFMGBMO_MGBLNNGAENN_OFFSET UNITYSDK_OFFSET(0xD4B6550)

namespace offsets {
struct POBNHFMGBMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66000u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOKLLACALNI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4B5F80u;
    static constexpr ::std::uintptr_t kRva_ONPBAPMOGLL = 0xD4B6380u;
    static constexpr ::std::uintptr_t kRva_MMDKIAGJEAE = 0xD4B64C0u;
    static constexpr ::std::uintptr_t kRva_MGBLNNGAENN = 0xD4B6550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POBNHFMGBMO_TypeDefinitionIndex = 66000u;
#pragma pack(push, 1)
class POBNHFMGBMO : public ::Il2CppObject {
public:
    using u_u_c = ::POBNHFMGBMO__u_u_c;
    using u_u_c_u_DisplayClass2_0 = ::POBNHFMGBMO__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::RPG::Client::ChimeraDuelRankData*>* OOKLLACALNI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4B5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POBNHFMGBMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POBNHFMGBMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONPBAPMOGLL = ::RPG::Client::ChimeraDuelRankData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ONPBAPMOGLL { static constexpr ::std::uintptr_t rva = 0xD4B6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONPBAPMOGLL"; using Fn = Fn_ONPBAPMOGLL; };
    ::RPG::Client::ChimeraDuelRankData* ONPBAPMOGLL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POBNHFMGBMO_ONPBAPMOGLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelRankData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POBNHFMGBMO_ONPBAPMOGLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMDKIAGJEAE = ::RPG::Client::ChimeraDuelRankData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MMDKIAGJEAE { static constexpr ::std::uintptr_t rva = 0xD4B64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMDKIAGJEAE"; using Fn = Fn_MMDKIAGJEAE; };
    ::RPG::Client::ChimeraDuelRankData* MMDKIAGJEAE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POBNHFMGBMO_MMDKIAGJEAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelRankData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POBNHFMGBMO_MMDKIAGJEAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGBLNNGAENN = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_MGBLNNGAENN { static constexpr ::std::uintptr_t rva = 0xD4B6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGBLNNGAENN"; using Fn = Fn_MGBLNNGAENN; };
    static ::System::UInt32 MGBLNNGAENN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POBNHFMGBMO_MGBLNNGAENN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POBNHFMGBMO_MGBLNNGAENN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POBNHFMGBMO) == 0x18, "POBNHFMGBMO size mismatch");
static_assert(offsetof(POBNHFMGBMO, OOKLLACALNI) == 0x10, "POBNHFMGBMO.OOKLLACALNI offset mismatch");
UNITYSDK_DIAG_POP
