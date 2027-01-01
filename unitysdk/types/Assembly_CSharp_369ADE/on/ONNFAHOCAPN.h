#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelCommandGuideMode.h"

#define ONNFAHOCAPN_CTOR_OFFSET UNITYSDK_OFFSET(0xD061EE0)
#define ONNFAHOCAPN_BCODLIFIFNC_OFFSET UNITYSDK_OFFSET(0xD061D80)
#define ONNFAHOCAPN_DEGFEAHKFCG_OFFSET UNITYSDK_OFFSET(0xD061E40)
#define ONNFAHOCAPN_EGFNLMKCNHC_OFFSET UNITYSDK_OFFSET(0xD061E80)

namespace offsets {
struct ONNFAHOCAPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81724u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHJDJDPLCLP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD061EE0u;
    static constexpr ::std::uintptr_t kRva_BCODLIFIFNC = 0xD061D80u;
    static constexpr ::std::uintptr_t kRva_DEGFEAHKFCG = 0xD061E40u;
    static constexpr ::std::uintptr_t kRva_EGFNLMKCNHC = 0xD061E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONNFAHOCAPN_TypeDefinitionIndex = 81724u;
#pragma pack(push, 1)
class ONNFAHOCAPN : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelCommandGuideMode BHJDJDPLCLP; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD061EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNFAHOCAPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNFAHOCAPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCODLIFIFNC = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelCommandGuideMode, const ::MethodInfo*);
    struct Hook_BCODLIFIFNC { static constexpr ::std::uintptr_t rva = 0xD061D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCODLIFIFNC"; using Fn = Fn_BCODLIFIFNC; };
    ::System::Void BCODLIFIFNC(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelCommandGuideMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNFAHOCAPN_BCODLIFIFNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelCommandGuideMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNFAHOCAPN_BCODLIFIFNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEGFEAHKFCG = ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelCommandGuideMode (*)(void*, const ::MethodInfo*);
    struct Hook_DEGFEAHKFCG { static constexpr ::std::uintptr_t rva = 0xD061E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEGFEAHKFCG"; using Fn = Fn_DEGFEAHKFCG; };
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelCommandGuideMode DEGFEAHKFCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNFAHOCAPN_DEGFEAHKFCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelCommandGuideMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNFAHOCAPN_DEGFEAHKFCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFNLMKCNHC = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelGameInstance*, const ::MethodInfo*);
    struct Hook_EGFNLMKCNHC { static constexpr ::std::uintptr_t rva = 0xD061E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFNLMKCNHC"; using Fn = Fn_EGFNLMKCNHC; };
    ::System::Boolean EGFNLMKCNHC(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNFAHOCAPN_EGFNLMKCNHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNFAHOCAPN_EGFNLMKCNHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONNFAHOCAPN) == 0x18, "ONNFAHOCAPN size mismatch");
static_assert(offsetof(ONNFAHOCAPN, BHJDJDPLCLP) == 0x10, "ONNFAHOCAPN.BHJDJDPLCLP offset mismatch");
UNITYSDK_DIAG_POP
