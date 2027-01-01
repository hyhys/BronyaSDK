#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/je/JEBPFBNCALB.h"

#define FAJOKAOEELI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5162E0)
#define FAJOKAOEELI_GET_TARGETVALUES_OFFSET UNITYSDK_OFFSET(0x1E516280)
#define FAJOKAOEELI_FPIDAOIDEDD_OFFSET UNITYSDK_OFFSET(0x1E516290)
#define FAJOKAOEELI_JGHDBJLBEEG_OFFSET UNITYSDK_OFFSET(0x1E516320)
#define FAJOKAOEELI_JGHDBJLBEEG_OFFSET_2 UNITYSDK_OFFSET(0x1E5163C0)
#define FAJOKAOEELI_DNDAANGPDCE_OFFSET UNITYSDK_OFFSET(0x1E5165B0)
#define FAJOKAOEELI_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x1E516550)
#define FAJOKAOEELI_INJJGMIGFFD_OFFSET UNITYSDK_OFFSET(0x1E516640)

namespace offsets {
struct FAJOKAOEELI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43462u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetValues_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_PCKNJEDAMIM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5162E0u;
    static constexpr ::std::uintptr_t kRva_get_TargetValues = 0x1E516280u;
    static constexpr ::std::uintptr_t kRva_FPIDAOIDEDD = 0x1E516290u;
    static constexpr ::std::uintptr_t kRva_JGHDBJLBEEG = 0x1E516320u;
    static constexpr int kSlot_JGHDBJLBEEG = 4;
    static constexpr ::std::uintptr_t kRva_JGHDBJLBEEG_2 = 0x1E5163C0u;
    static constexpr ::std::uintptr_t kRva_DNDAANGPDCE = 0x1E5165B0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x1E516550u;
    static constexpr ::std::uintptr_t kRva_INJJGMIGFFD = 0x1E516640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAJOKAOEELI_TypeDefinitionIndex = 43462u;
#pragma pack(push, 1)
class FAJOKAOEELI : public ::JEBPFBNCALB {
public:
    using HMOGFNOBOAE = ::FAJOKAOEELI__HMOGFNOBOAE;
    using u_u_c_u_DisplayClass9_0 = ::FAJOKAOEELI__u_u_c_u_DisplayClass9_0;
    ::HEKHCLACHJE* m_TargetValues_k_u_BackingField; // 0x28
    ::FAJOKAOEELI__HMOGFNOBOAE* PCKNJEDAMIM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5162E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJOKAOEELI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJOKAOEELI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetValues = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetValues { static constexpr ::std::uintptr_t rva = 0x1E516280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetValues"; using Fn = Fn_get_TargetValues; };
    ::HEKHCLACHJE* get_TargetValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJOKAOEELI_GET_TARGETVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJOKAOEELI_GET_TARGETVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPIDAOIDEDD = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_FPIDAOIDEDD { static constexpr ::std::uintptr_t rva = 0x1E516290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPIDAOIDEDD"; using Fn = Fn_FPIDAOIDEDD; };
    ::HEKHCLACHJE* FPIDAOIDEDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJOKAOEELI_FPIDAOIDEDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJOKAOEELI_FPIDAOIDEDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGHDBJLBEEG = ::System::Action* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JGHDBJLBEEG { static constexpr ::std::uintptr_t rva = 0x1E516320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JGHDBJLBEEG"; using Fn = Fn_JGHDBJLBEEG; };
    ::System::Action* JGHDBJLBEEG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJOKAOEELI_JGHDBJLBEEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJOKAOEELI_JGHDBJLBEEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Action* CallVirtual_JGHDBJLBEEG(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JGHDBJLBEEG_2 = ::System::Action* (*)(void*, ::FAJOKAOEELI__HMOGFNOBOAE*, const ::MethodInfo*);
    struct Hook_JGHDBJLBEEG_2 { static constexpr ::std::uintptr_t rva = 0x1E5163C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGHDBJLBEEG"; using Fn = Fn_JGHDBJLBEEG_2; };
    ::System::Action* JGHDBJLBEEG_2(::FAJOKAOEELI__HMOGFNOBOAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJOKAOEELI_JGHDBJLBEEG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::FAJOKAOEELI__HMOGFNOBOAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJOKAOEELI_JGHDBJLBEEG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNDAANGPDCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNDAANGPDCE { static constexpr ::std::uintptr_t rva = 0x1E5165B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNDAANGPDCE"; using Fn = Fn_DNDAANGPDCE; };
    ::System::Void DNDAANGPDCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJOKAOEELI_DNDAANGPDCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJOKAOEELI_DNDAANGPDCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::FAJOKAOEELI__HMOGFNOBOAE*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x1E516550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::FAJOKAOEELI__HMOGFNOBOAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJOKAOEELI_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAJOKAOEELI__HMOGFNOBOAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJOKAOEELI_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INJJGMIGFFD = ::System::Boolean (*)(void*, ::FAJOKAOEELI__HMOGFNOBOAE*, const ::MethodInfo*);
    struct Hook_INJJGMIGFFD { static constexpr ::std::uintptr_t rva = 0x1E516640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJJGMIGFFD"; using Fn = Fn_INJJGMIGFFD; };
    ::System::Boolean INJJGMIGFFD(::FAJOKAOEELI__HMOGFNOBOAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJOKAOEELI_INJJGMIGFFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FAJOKAOEELI__HMOGFNOBOAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJOKAOEELI_INJJGMIGFFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAJOKAOEELI) == 0x38, "FAJOKAOEELI size mismatch");
static_assert(offsetof(FAJOKAOEELI, m_TargetValues_k_u_BackingField) == 0x28, "FAJOKAOEELI.m_TargetValues_k_u_BackingField offset mismatch");
static_assert(offsetof(FAJOKAOEELI, PCKNJEDAMIM) == 0x30, "FAJOKAOEELI.PCKNJEDAMIM offset mismatch");
UNITYSDK_DIAG_POP
