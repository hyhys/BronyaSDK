#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INFGFDMJBKK_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA5720)
#define INFGFDMJBKK_KILEPBKMIHE_OFFSET UNITYSDK_OFFSET(0xBEA57B0)
#define INFGFDMJBKK_ANAHFGMKJMB_OFFSET UNITYSDK_OFFSET(0xBEA5E00)

namespace offsets {
struct INFGFDMJBKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65405u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHKMMAEDMH = 0x10u;
    static constexpr ::std::size_t kField_KBEMHKFOKOF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA5720u;
    static constexpr ::std::uintptr_t kRva_KILEPBKMIHE = 0xBEA57B0u;
    static constexpr int kSlot_KILEPBKMIHE = 4;
    static constexpr ::std::uintptr_t kRva_ANAHFGMKJMB = 0xBEA5E00u;
    static constexpr int kSlot_ANAHFGMKJMB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INFGFDMJBKK_TypeDefinitionIndex = 65405u;
#pragma pack(push, 1)
class INFGFDMJBKK : public ::Il2CppObject {
public:
    using m_EnumerateSkillLevels_d_u_4 = ::INFGFDMJBKK__m_EnumerateSkillLevels_d_u_4;
    ::Il2CppDictionary<::System::UInt32, ::KHDJLEELKHD*>* IEHKMMAEDMH; // 0x10
    ::Il2CppObject* KBEMHKFOKOF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::KHDJLEELKHD*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA5720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::System::UInt32, ::KHDJLEELKHD*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFGFDMJBKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::KHDJLEELKHD*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFGFDMJBKK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KILEPBKMIHE = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KILEPBKMIHE { static constexpr ::std::uintptr_t rva = 0xBEA57B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KILEPBKMIHE"; using Fn = Fn_KILEPBKMIHE; };
    ::System::UInt32 KILEPBKMIHE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFGFDMJBKK_KILEPBKMIHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFGFDMJBKK_KILEPBKMIHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_KILEPBKMIHE(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ANAHFGMKJMB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ANAHFGMKJMB { static constexpr ::std::uintptr_t rva = 0xBEA5E00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ANAHFGMKJMB"; using Fn = Fn_ANAHFGMKJMB; };
    ::Il2CppObject* ANAHFGMKJMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFGFDMJBKK_ANAHFGMKJMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFGFDMJBKK_ANAHFGMKJMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ANAHFGMKJMB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INFGFDMJBKK) == 0x20, "INFGFDMJBKK size mismatch");
static_assert(offsetof(INFGFDMJBKK, IEHKMMAEDMH) == 0x10, "INFGFDMJBKK.IEHKMMAEDMH offset mismatch");
static_assert(offsetof(INFGFDMJBKK, KBEMHKFOKOF) == 0x18, "INFGFDMJBKK.KBEMHKFOKOF offset mismatch");
UNITYSDK_DIAG_POP
