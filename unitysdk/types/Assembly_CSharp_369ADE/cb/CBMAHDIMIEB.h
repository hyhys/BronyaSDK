#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBMAHDIMIEB_MBICHOHBCPD_OFFSET UNITYSDK_OFFSET(0xD7D14E0)
#define CBMAHDIMIEB_MBICHOHBCPD_OFFSET_2 UNITYSDK_OFFSET(0xD7D1550)
#define CBMAHDIMIEB_JOOGBPOEDKC_OFFSET UNITYSDK_OFFSET(0xD7D1600)

namespace offsets {
struct CBMAHDIMIEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74418u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MBICHOHBCPD = 0xD7D14E0u;
    static constexpr ::std::uintptr_t kRva_MBICHOHBCPD_2 = 0xD7D1550u;
    static constexpr ::std::uintptr_t kRva_JOOGBPOEDKC = 0xD7D1600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBMAHDIMIEB_TypeDefinitionIndex = 74418u;
#pragma pack(push, 1)
class CBMAHDIMIEB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MBICHOHBCPD = ::System::Boolean (*)(::GEDMHFPPBHN*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MBICHOHBCPD { static constexpr ::std::uintptr_t rva = 0xD7D14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBICHOHBCPD"; using Fn = Fn_MBICHOHBCPD; };
    static ::System::Boolean MBICHOHBCPD(::GEDMHFPPBHN* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMAHDIMIEB_MBICHOHBCPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GEDMHFPPBHN*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMAHDIMIEB_MBICHOHBCPD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MBICHOHBCPD_2 = ::System::Boolean (*)(::GEDMHFPPBHN*, ::GEDMHFPPBHN*, const ::MethodInfo*);
    struct Hook_MBICHOHBCPD_2 { static constexpr ::std::uintptr_t rva = 0xD7D1550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBICHOHBCPD"; using Fn = Fn_MBICHOHBCPD_2; };
    static ::System::Boolean MBICHOHBCPD_2(::GEDMHFPPBHN* a1, ::GEDMHFPPBHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMAHDIMIEB_MBICHOHBCPD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GEDMHFPPBHN*, ::GEDMHFPPBHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMAHDIMIEB_MBICHOHBCPD_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JOOGBPOEDKC = ::RPG::GameCore::ActionDelayChangeReason (*)(::RPG::GameCore::ActionDelayPreshowConfig*, const ::MethodInfo*);
    struct Hook_JOOGBPOEDKC { static constexpr ::std::uintptr_t rva = 0xD7D1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOOGBPOEDKC"; using Fn = Fn_JOOGBPOEDKC; };
    static ::RPG::GameCore::ActionDelayChangeReason JOOGBPOEDKC(::RPG::GameCore::ActionDelayPreshowConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBMAHDIMIEB_JOOGBPOEDKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActionDelayChangeReason (*)(::RPG::GameCore::ActionDelayPreshowConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBMAHDIMIEB_JOOGBPOEDKC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBMAHDIMIEB) == 0x10, "CBMAHDIMIEB size mismatch");
UNITYSDK_DIAG_POP
