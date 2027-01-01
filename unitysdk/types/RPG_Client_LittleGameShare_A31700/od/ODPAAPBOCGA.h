#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODPAAPBOCGA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E791420)
#define ODPAAPBOCGA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E7914E0)
#define ODPAAPBOCGA_GET_AOEGROUP_OFFSET UNITYSDK_OFFSET(0x1E791530)
#define ODPAAPBOCGA_SET_AOEGROUP_OFFSET UNITYSDK_OFFSET(0x1E791540)

namespace offsets {
struct ODPAAPBOCGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38865u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_m_AoeGroup_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E791420u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E7914E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_AoeGroup = 0x1E791530u;
    static constexpr ::std::uintptr_t kRva_set_AoeGroup = 0x1E791540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODPAAPBOCGA_TypeDefinitionIndex = 38865u;
#pragma pack(push, 1)
class ODPAAPBOCGA : public ::Il2CppObject {
public:
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x10
    ::Il2CppObject* m_AoeGroup_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E791420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODPAAPBOCGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODPAAPBOCGA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E7914E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODPAAPBOCGA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODPAAPBOCGA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_AoeGroup = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AoeGroup { static constexpr ::std::uintptr_t rva = 0x1E791530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AoeGroup"; using Fn = Fn_get_AoeGroup; };
    ::Il2CppObject* get_AoeGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODPAAPBOCGA_GET_AOEGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODPAAPBOCGA_GET_AOEGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AoeGroup = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AoeGroup { static constexpr ::std::uintptr_t rva = 0x1E791540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AoeGroup"; using Fn = Fn_set_AoeGroup; };
    ::System::Void set_AoeGroup(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODPAAPBOCGA_SET_AOEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODPAAPBOCGA_SET_AOEGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODPAAPBOCGA) == 0x20, "ODPAAPBOCGA size mismatch");
static_assert(offsetof(ODPAAPBOCGA, PDENFEFCAGN) == 0x10, "ODPAAPBOCGA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(ODPAAPBOCGA, m_AoeGroup_k_u_BackingField) == 0x18, "ODPAAPBOCGA.m_AoeGroup_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
