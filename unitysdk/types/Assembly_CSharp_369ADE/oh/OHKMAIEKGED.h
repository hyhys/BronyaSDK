#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHKMAIEKGED_CTOR_OFFSET UNITYSDK_OFFSET(0xCF56FF0)
#define OHKMAIEKGED_DJKCKOEBPLF_OFFSET UNITYSDK_OFFSET(0xCF57000)
#define OHKMAIEKGED_CADGOKPEGNG_OFFSET UNITYSDK_OFFSET(0xCF572B0)
#define OHKMAIEKGED_MFDALPKHHMK_OFFSET UNITYSDK_OFFSET(0xCF57490)
#define OHKMAIEKGED_GETSPECIALPARAMBYFINANCEMDF_B_3_0_OFFSET UNITYSDK_OFFSET(0xCF57860)

namespace offsets {
struct OHKMAIEKGED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67751u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNCPBBHOOKB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF56FF0u;
    static constexpr ::std::uintptr_t kRva_DJKCKOEBPLF = 0xCF57000u;
    static constexpr int kSlot_DJKCKOEBPLF = 4;
    static constexpr ::std::uintptr_t kRva_CADGOKPEGNG = 0xCF572B0u;
    static constexpr ::std::uintptr_t kRva_MFDALPKHHMK = 0xCF57490u;
    static constexpr ::std::uintptr_t kRva_u_u_GetSpecialParamByFinanceMdf_b_u_3_0 = 0xCF57860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHKMAIEKGED_TypeDefinitionIndex = 67751u;
#pragma pack(push, 1)
class OHKMAIEKGED : public ::Il2CppObject {
public:
    ::System::UInt32 BNCPBBHOOKB; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF56FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMAIEKGED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMAIEKGED_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJKCKOEBPLF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DJKCKOEBPLF { static constexpr ::std::uintptr_t rva = 0xCF57000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DJKCKOEBPLF"; using Fn = Fn_DJKCKOEBPLF; };
    ::System::UInt32 DJKCKOEBPLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMAIEKGED_DJKCKOEBPLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMAIEKGED_DJKCKOEBPLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_DJKCKOEBPLF() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CADGOKPEGNG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CADGOKPEGNG { static constexpr ::std::uintptr_t rva = 0xCF572B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CADGOKPEGNG"; using Fn = Fn_CADGOKPEGNG; };
    ::System::UInt32 CADGOKPEGNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMAIEKGED_CADGOKPEGNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMAIEKGED_CADGOKPEGNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFDALPKHHMK = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_MFDALPKHHMK { static constexpr ::std::uintptr_t rva = 0xCF57490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFDALPKHHMK"; using Fn = Fn_MFDALPKHHMK; };
    ::System::UInt32 MFDALPKHHMK(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMAIEKGED_MFDALPKHHMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMAIEKGED_MFDALPKHHMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetSpecialParamByFinanceMdf_b_u_3_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightFinancing*, const ::MethodInfo*);
    struct Hook_u_u_GetSpecialParamByFinanceMdf_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xCF57860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetSpecialParamByFinanceMdf>b__3_0"; using Fn = Fn_u_u_GetSpecialParamByFinanceMdf_b_u_3_0; };
    ::System::Boolean u_u_GetSpecialParamByFinanceMdf_b_u_3_0(::RPG::Client::GridFightFinancing* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKMAIEKGED_GETSPECIALPARAMBYFINANCEMDF_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightFinancing*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKMAIEKGED_GETSPECIALPARAMBYFINANCEMDF_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHKMAIEKGED) == 0x18, "OHKMAIEKGED size mismatch");
static_assert(offsetof(OHKMAIEKGED, BNCPBBHOOKB) == 0x10, "OHKMAIEKGED.BNCPBBHOOKB offset mismatch");
UNITYSDK_DIAG_POP
