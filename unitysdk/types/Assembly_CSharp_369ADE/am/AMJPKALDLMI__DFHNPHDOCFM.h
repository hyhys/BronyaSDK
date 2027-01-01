#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMJPKALDLMI_DFHNPHDOCFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1709F050)
#define AMJPKALDLMI_DFHNPHDOCFM_CLEAR_OFFSET UNITYSDK_OFFSET(0x1709EFF0)
#define AMJPKALDLMI_DFHNPHDOCFM_AOOALODBCEC_OFFSET UNITYSDK_OFFSET(0x1709E650)

namespace offsets {
struct AMJPKALDLMI__DFHNPHDOCFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56023u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDNHOKKHOCO = 0x10u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1709F050u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1709EFF0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_AOOALODBCEC = 0x1709E650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMJPKALDLMI__DFHNPHDOCFM_TypeDefinitionIndex = 56023u;
#pragma pack(push, 1)
class AMJPKALDLMI__DFHNPHDOCFM : public ::Il2CppObject {
public:
    ::Il2CppList<::AMJPKALDLMI__EMAJMJDLCPG>* LDNHOKKHOCO; // 0x10
    ::System::String* OENAMINOLLF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1709F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJPKALDLMI_DFHNPHDOCFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJPKALDLMI_DFHNPHDOCFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1709EFF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJPKALDLMI_DFHNPHDOCFM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJPKALDLMI_DFHNPHDOCFM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AOOALODBCEC = ::System::Void (*)(void*, ::CMJBLLIHDKP*, ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>*, const ::MethodInfo*);
    struct Hook_AOOALODBCEC { static constexpr ::std::uintptr_t rva = 0x1709E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOOALODBCEC"; using Fn = Fn_AOOALODBCEC; };
    ::System::Void AOOALODBCEC(::CMJBLLIHDKP* a1, ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJPKALDLMI_DFHNPHDOCFM_AOOALODBCEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMJBLLIHDKP*, ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJPKALDLMI_DFHNPHDOCFM_AOOALODBCEC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMJPKALDLMI__DFHNPHDOCFM) == 0x20, "AMJPKALDLMI__DFHNPHDOCFM size mismatch");
static_assert(offsetof(AMJPKALDLMI__DFHNPHDOCFM, LDNHOKKHOCO) == 0x10, "AMJPKALDLMI__DFHNPHDOCFM.LDNHOKKHOCO offset mismatch");
static_assert(offsetof(AMJPKALDLMI__DFHNPHDOCFM, OENAMINOLLF) == 0x18, "AMJPKALDLMI__DFHNPHDOCFM.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
