#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEJIFBJMJOF_CTOR_OFFSET UNITYSDK_OFFSET(0xC90DAE0)
#define MEJIFBJMJOF_GET_SKILLROWDATAPROVIDER_OFFSET UNITYSDK_OFFSET(0xC90DAC0)
#define MEJIFBJMJOF_SET_SKILLROWDATAPROVIDER_OFFSET UNITYSDK_OFFSET(0xC90DAD0)
#define MEJIFBJMJOF_LMHNAJPLMFI_OFFSET UNITYSDK_OFFSET(0xC90DF30)
#define MEJIFBJMJOF_KILEPBKMIHE_OFFSET UNITYSDK_OFFSET(0xC90DFC0)
#define MEJIFBJMJOF_ANAHFGMKJMB_OFFSET UNITYSDK_OFFSET(0xC90E610)
#define MEJIFBJMJOF_PFBKHFIPJEC_OFFSET UNITYSDK_OFFSET(0xC90DE10)

namespace offsets {
struct MEJIFBJMJOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54152u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBEMHKFOKOF = 0x10u;
    static constexpr ::std::size_t kField_IEHKMMAEDMH = 0x18u;
    static constexpr ::std::size_t kField_m_SkillRowDataProvider_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_MPKAFBADCAI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC90DAE0u;
    static constexpr ::std::uintptr_t kRva_get_SkillRowDataProvider = 0xC90DAC0u;
    static constexpr int kSlot_get_SkillRowDataProvider = 4;
    static constexpr ::std::uintptr_t kRva_set_SkillRowDataProvider = 0xC90DAD0u;
    static constexpr ::std::uintptr_t kRva_LMHNAJPLMFI = 0xC90DF30u;
    static constexpr int kSlot_LMHNAJPLMFI = 5;
    static constexpr ::std::uintptr_t kRva_KILEPBKMIHE = 0xC90DFC0u;
    static constexpr int kSlot_KILEPBKMIHE = 6;
    static constexpr ::std::uintptr_t kRva_ANAHFGMKJMB = 0xC90E610u;
    static constexpr int kSlot_ANAHFGMKJMB = 7;
    static constexpr ::std::uintptr_t kRva_PFBKHFIPJEC = 0xC90DE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEJIFBJMJOF_TypeDefinitionIndex = 54152u;
#pragma pack(push, 1)
class MEJIFBJMJOF : public ::Il2CppObject {
public:
    using m_EnumerateSkillLevels_d_u_10 = ::MEJIFBJMJOF__m_EnumerateSkillLevels_d_u_10;
    ::Il2CppObject* KBEMHKFOKOF; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::KHNFFHCLLIF*>* IEHKMMAEDMH; // 0x18
    ::PAIFNKMCPGB* m_SkillRowDataProvider_k_u_BackingField; // 0x20
    ::OEFFFNEOGMC* MPKAFBADCAI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::OEFFFNEOGMC*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC90DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::OEFFFNEOGMC* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJIFBJMJOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::OEFFFNEOGMC*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJIFBJMJOF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SkillRowDataProvider = ::PAIFNKMCPGB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillRowDataProvider { static constexpr ::std::uintptr_t rva = 0xC90DAC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SkillRowDataProvider"; using Fn = Fn_get_SkillRowDataProvider; };
    ::PAIFNKMCPGB* get_SkillRowDataProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJIFBJMJOF_GET_SKILLROWDATAPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PAIFNKMCPGB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJIFBJMJOF_GET_SKILLROWDATAPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PAIFNKMCPGB* CallVirtual_get_SkillRowDataProvider() {
        return ::unitysdk::invoke_virtual<::PAIFNKMCPGB*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_SkillRowDataProvider = ::System::Void (*)(void*, ::PAIFNKMCPGB*, const ::MethodInfo*);
    struct Hook_set_SkillRowDataProvider { static constexpr ::std::uintptr_t rva = 0xC90DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillRowDataProvider"; using Fn = Fn_set_SkillRowDataProvider; };
    ::System::Void set_SkillRowDataProvider(::PAIFNKMCPGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJIFBJMJOF_SET_SKILLROWDATAPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAIFNKMCPGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJIFBJMJOF_SET_SKILLROWDATAPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMHNAJPLMFI = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMHNAJPLMFI { static constexpr ::std::uintptr_t rva = 0xC90DF30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LMHNAJPLMFI"; using Fn = Fn_LMHNAJPLMFI; };
    ::System::Boolean LMHNAJPLMFI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJIFBJMJOF_LMHNAJPLMFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJIFBJMJOF_LMHNAJPLMFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LMHNAJPLMFI(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KILEPBKMIHE = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KILEPBKMIHE { static constexpr ::std::uintptr_t rva = 0xC90DFC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KILEPBKMIHE"; using Fn = Fn_KILEPBKMIHE; };
    ::System::UInt32 KILEPBKMIHE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJIFBJMJOF_KILEPBKMIHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJIFBJMJOF_KILEPBKMIHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_KILEPBKMIHE(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ANAHFGMKJMB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ANAHFGMKJMB { static constexpr ::std::uintptr_t rva = 0xC90E610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ANAHFGMKJMB"; using Fn = Fn_ANAHFGMKJMB; };
    ::Il2CppObject* ANAHFGMKJMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJIFBJMJOF_ANAHFGMKJMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJIFBJMJOF_ANAHFGMKJMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ANAHFGMKJMB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PFBKHFIPJEC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PFBKHFIPJEC { static constexpr ::std::uintptr_t rva = 0xC90DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFBKHFIPJEC"; using Fn = Fn_PFBKHFIPJEC; };
    ::System::Void PFBKHFIPJEC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEJIFBJMJOF_PFBKHFIPJEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEJIFBJMJOF_PFBKHFIPJEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEJIFBJMJOF) == 0x30, "MEJIFBJMJOF size mismatch");
static_assert(offsetof(MEJIFBJMJOF, KBEMHKFOKOF) == 0x10, "MEJIFBJMJOF.KBEMHKFOKOF offset mismatch");
static_assert(offsetof(MEJIFBJMJOF, IEHKMMAEDMH) == 0x18, "MEJIFBJMJOF.IEHKMMAEDMH offset mismatch");
static_assert(offsetof(MEJIFBJMJOF, m_SkillRowDataProvider_k_u_BackingField) == 0x20, "MEJIFBJMJOF.m_SkillRowDataProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(MEJIFBJMJOF, MPKAFBADCAI) == 0x28, "MEJIFBJMJOF.MPKAFBADCAI offset mismatch");
UNITYSDK_DIAG_POP
