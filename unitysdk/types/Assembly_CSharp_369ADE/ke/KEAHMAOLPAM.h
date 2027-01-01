#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KEAHMAOLPAM_CTOR_OFFSET UNITYSDK_OFFSET(0xC2E53F0)
#define KEAHMAOLPAM_GET_SKILLS_OFFSET UNITYSDK_OFFSET(0xC2E5330)
#define KEAHMAOLPAM_SET_SKILLS_OFFSET UNITYSDK_OFFSET(0xC2E5340)
#define KEAHMAOLPAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2E5350)

namespace offsets {
struct KEAHMAOLPAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86504u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Skills_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2E53F0u;
    static constexpr ::std::uintptr_t kRva_get_Skills = 0xC2E5330u;
    static constexpr int kSlot_get_Skills = 4;
    static constexpr ::std::uintptr_t kRva_set_Skills = 0xC2E5340u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2E5350u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEAHMAOLPAM_TypeDefinitionIndex = 86504u;
#pragma pack(push, 1)
class KEAHMAOLPAM : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Skills_k_u_BackingField; // 0x10
    ::System::Boolean GFAMGLFOMGI; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2E53F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEAHMAOLPAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEAHMAOLPAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skills = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skills { static constexpr ::std::uintptr_t rva = 0xC2E5330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Skills"; using Fn = Fn_get_Skills; };
    ::Il2CppObject* get_Skills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEAHMAOLPAM_GET_SKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEAHMAOLPAM_GET_SKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Skills() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Skills = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Skills { static constexpr ::std::uintptr_t rva = 0xC2E5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Skills"; using Fn = Fn_set_Skills; };
    ::System::Void set_Skills(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEAHMAOLPAM_SET_SKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEAHMAOLPAM_SET_SKILLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2E5350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEAHMAOLPAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEAHMAOLPAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEAHMAOLPAM) == 0x20, "KEAHMAOLPAM size mismatch");
static_assert(offsetof(KEAHMAOLPAM, m_Skills_k_u_BackingField) == 0x10, "KEAHMAOLPAM.m_Skills_k_u_BackingField offset mismatch");
static_assert(offsetof(KEAHMAOLPAM, GFAMGLFOMGI) == 0x18, "KEAHMAOLPAM.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
