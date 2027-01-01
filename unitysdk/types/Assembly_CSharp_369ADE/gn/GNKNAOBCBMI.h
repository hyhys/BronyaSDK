#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNKNAOBCBMI_CTOR_OFFSET UNITYSDK_OFFSET(0x175BA630)
#define GNKNAOBCBMI_REBUILD_OFFSET UNITYSDK_OFFSET(0x175BA6C0)
#define GNKNAOBCBMI_HCPBEPBKKGF_OFFSET UNITYSDK_OFFSET(0x175BAC80)
#define GNKNAOBCBMI_CHECKNEEDREBUILD_OFFSET UNITYSDK_OFFSET(0x175BACD0)

namespace offsets {
struct GNKNAOBCBMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78692u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIJLLNCPOKD = 0x20u;
    static constexpr ::std::size_t kField_FFFFJCOACPK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175BA630u;
    static constexpr ::std::uintptr_t kRva_m_Rebuild = 0x175BA6C0u;
    static constexpr int kSlot_m_Rebuild = 9;
    static constexpr ::std::uintptr_t kRva_HCPBEPBKKGF = 0x175BAC80u;
    static constexpr ::std::uintptr_t kRva_m_CheckNeedRebuild = 0x175BACD0u;
    static constexpr int kSlot_m_CheckNeedRebuild = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNKNAOBCBMI_TypeDefinitionIndex = 78692u;
#pragma pack(push, 1)
class GNKNAOBCBMI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::MOBLPGFPLEM* BIJLLNCPOKD; // 0x20
    ::System::UInt32 FFFFJCOACPK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MOBLPGFPLEM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175BA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MOBLPGFPLEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNKNAOBCBMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOBLPGFPLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNKNAOBCBMI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Rebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Rebuild { static constexpr ::std::uintptr_t rva = 0x175BA6C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_Rebuild"; using Fn = Fn_m_Rebuild; };
    ::System::Void m_Rebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNKNAOBCBMI_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNKNAOBCBMI_REBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Rebuild() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HCPBEPBKKGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCPBEPBKKGF { static constexpr ::std::uintptr_t rva = 0x175BAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCPBEPBKKGF"; using Fn = Fn_HCPBEPBKKGF; };
    ::System::Void HCPBEPBKKGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNKNAOBCBMI_HCPBEPBKKGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNKNAOBCBMI_HCPBEPBKKGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckNeedRebuild = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNeedRebuild { static constexpr ::std::uintptr_t rva = 0x175BACD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CheckNeedRebuild"; using Fn = Fn_m_CheckNeedRebuild; };
    ::System::Boolean m_CheckNeedRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNKNAOBCBMI_CHECKNEEDREBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNKNAOBCBMI_CHECKNEEDREBUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_CheckNeedRebuild() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNKNAOBCBMI) == 0x30, "GNKNAOBCBMI size mismatch");
static_assert(offsetof(GNKNAOBCBMI, BIJLLNCPOKD) == 0x20, "GNKNAOBCBMI.BIJLLNCPOKD offset mismatch");
static_assert(offsetof(GNKNAOBCBMI, FFFFJCOACPK) == 0x28, "GNKNAOBCBMI.FFFFJCOACPK offset mismatch");
UNITYSDK_DIAG_POP
