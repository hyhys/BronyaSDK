#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gl/GLAJJDPBHLL.h"

#define KDHGAGHBHJB_PDFHFPMNFNA_OFFSET UNITYSDK_OFFSET(0xC2CEF00)
#define KDHGAGHBHJB_HJJABNINJDB_OFFSET UNITYSDK_OFFSET(0xC2CF090)
#define KDHGAGHBHJB_IEJDJJIAMCB_OFFSET UNITYSDK_OFFSET(0xC2CF0F0)
#define KDHGAGHBHJB_GIJHLAMGKAG_OFFSET UNITYSDK_OFFSET(0xC2CF1B0)
#define KDHGAGHBHJB_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xC2CF220)
#define KDHGAGHBHJB_LHJBNOCGOPP_OFFSET UNITYSDK_OFFSET(0xC2CF270)

namespace offsets {
struct KDHGAGHBHJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64779u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PDFHFPMNFNA = 0xC2CEF00u;
    static constexpr ::std::uintptr_t kRva_HJJABNINJDB = 0xC2CF090u;
    static constexpr ::std::uintptr_t kRva_IEJDJJIAMCB = 0xC2CF0F0u;
    static constexpr ::std::uintptr_t kRva_GIJHLAMGKAG = 0xC2CF1B0u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xC2CF220u;
    static constexpr ::std::uintptr_t kRva_LHJBNOCGOPP = 0xC2CF270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDHGAGHBHJB_TypeDefinitionIndex = 64779u;
#pragma pack(push, 1)
class KDHGAGHBHJB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PDFHFPMNFNA = ::System::Boolean (*)(::RPG::GameCore::StageRegionVisualState, ::GLAJJDPBHLL*, const ::MethodInfo*);
    struct Hook_PDFHFPMNFNA { static constexpr ::std::uintptr_t rva = 0xC2CEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDFHFPMNFNA"; using Fn = Fn_PDFHFPMNFNA; };
    static ::System::Boolean PDFHFPMNFNA(::RPG::GameCore::StageRegionVisualState a1, ::GLAJJDPBHLL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDHGAGHBHJB_PDFHFPMNFNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::StageRegionVisualState, ::GLAJJDPBHLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDHGAGHBHJB_PDFHFPMNFNA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HJJABNINJDB = ::GLAJJDPBHLL (*)(::RPG::GameCore::StageRegionVisualState, const ::MethodInfo*);
    struct Hook_HJJABNINJDB { static constexpr ::std::uintptr_t rva = 0xC2CF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJABNINJDB"; using Fn = Fn_HJJABNINJDB; };
    static ::GLAJJDPBHLL HJJABNINJDB(::RPG::GameCore::StageRegionVisualState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDHGAGHBHJB_HJJABNINJDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GLAJJDPBHLL (*)(::RPG::GameCore::StageRegionVisualState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDHGAGHBHJB_HJJABNINJDB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IEJDJJIAMCB = ::RPG::GameCore::StageRegionVisualState (*)(::GLAJJDPBHLL, const ::MethodInfo*);
    struct Hook_IEJDJJIAMCB { static constexpr ::std::uintptr_t rva = 0xC2CF0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEJDJJIAMCB"; using Fn = Fn_IEJDJJIAMCB; };
    static ::RPG::GameCore::StageRegionVisualState IEJDJJIAMCB(::GLAJJDPBHLL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDHGAGHBHJB_IEJDJJIAMCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageRegionVisualState (*)(::GLAJJDPBHLL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDHGAGHBHJB_IEJDJJIAMCB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GIJHLAMGKAG = ::RPG::Client::CompatKey (*)(::GLAJJDPBHLL, const ::MethodInfo*);
    struct Hook_GIJHLAMGKAG { static constexpr ::std::uintptr_t rva = 0xC2CF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIJHLAMGKAG"; using Fn = Fn_GIJHLAMGKAG; };
    static ::RPG::Client::CompatKey GIJHLAMGKAG(::GLAJJDPBHLL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDHGAGHBHJB_GIJHLAMGKAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CompatKey (*)(::GLAJJDPBHLL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDHGAGHBHJB_GIJHLAMGKAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(::GLAJJDPBHLL, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xC2CF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    static ::System::Boolean KKKIONIDKFA(::GLAJJDPBHLL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDHGAGHBHJB_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GLAJJDPBHLL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDHGAGHBHJB_KKKIONIDKFA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LHJBNOCGOPP = ::GLAJJDPBHLL (*)(::GLAJJDPBHLL, ::GLAJJDPBHLL, const ::MethodInfo*);
    struct Hook_LHJBNOCGOPP { static constexpr ::std::uintptr_t rva = 0xC2CF270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHJBNOCGOPP"; using Fn = Fn_LHJBNOCGOPP; };
    static ::GLAJJDPBHLL LHJBNOCGOPP(::GLAJJDPBHLL a1, ::GLAJJDPBHLL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDHGAGHBHJB_LHJBNOCGOPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GLAJJDPBHLL (*)(::GLAJJDPBHLL, ::GLAJJDPBHLL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDHGAGHBHJB_LHJBNOCGOPP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDHGAGHBHJB) == 0x10, "KDHGAGHBHJB size mismatch");
UNITYSDK_DIAG_POP
