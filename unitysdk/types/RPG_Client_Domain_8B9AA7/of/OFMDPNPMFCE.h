#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/je/JEBPFBNCALB.h"

#define OFMDPNPMFCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E53F3A0)
#define OFMDPNPMFCE_JGHDBJLBEEG_OFFSET UNITYSDK_OFFSET(0x1E53EF50)
#define OFMDPNPMFCE_JGHDBJLBEEG_OFFSET_2 UNITYSDK_OFFSET(0x1E53EFF0)
#define OFMDPNPMFCE_FGHJILLNDBJ_OFFSET UNITYSDK_OFFSET(0x1E53F2E0)
#define OFMDPNPMFCE_AKPJLPCPJFL_OFFSET UNITYSDK_OFFSET(0x1E53F240)

namespace offsets {
struct OFMDPNPMFCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43475u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKDJONCLDDB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E53F3A0u;
    static constexpr ::std::uintptr_t kRva_JGHDBJLBEEG = 0x1E53EF50u;
    static constexpr int kSlot_JGHDBJLBEEG = 4;
    static constexpr ::std::uintptr_t kRva_JGHDBJLBEEG_2 = 0x1E53EFF0u;
    static constexpr ::std::uintptr_t kRva_FGHJILLNDBJ = 0x1E53F2E0u;
    static constexpr ::std::uintptr_t kRva_AKPJLPCPJFL = 0x1E53F240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFMDPNPMFCE_TypeDefinitionIndex = 43475u;
#pragma pack(push, 1)
class OFMDPNPMFCE : public ::JEBPFBNCALB {
public:
    using MMNAOJOOKBD = ::OFMDPNPMFCE__MMNAOJOOKBD;
    using GJBOEAONFHB = ::OFMDPNPMFCE__GJBOEAONFHB;
    using u_u_c_u_DisplayClass4_0 = ::OFMDPNPMFCE__u_u_c_u_DisplayClass4_0;
    ::KGGELNKBOIK* LKDJONCLDDB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E53F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMDPNPMFCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMDPNPMFCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGHDBJLBEEG = ::System::Action* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JGHDBJLBEEG { static constexpr ::std::uintptr_t rva = 0x1E53EF50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JGHDBJLBEEG"; using Fn = Fn_JGHDBJLBEEG; };
    ::System::Action* JGHDBJLBEEG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMDPNPMFCE_JGHDBJLBEEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMDPNPMFCE_JGHDBJLBEEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Action* CallVirtual_JGHDBJLBEEG(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JGHDBJLBEEG_2 = ::System::Action* (*)(void*, ::OFMDPNPMFCE__GJBOEAONFHB*, const ::MethodInfo*);
    struct Hook_JGHDBJLBEEG_2 { static constexpr ::std::uintptr_t rva = 0x1E53EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGHDBJLBEEG"; using Fn = Fn_JGHDBJLBEEG_2; };
    ::System::Action* JGHDBJLBEEG_2(::OFMDPNPMFCE__GJBOEAONFHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMDPNPMFCE_JGHDBJLBEEG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::OFMDPNPMFCE__GJBOEAONFHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMDPNPMFCE_JGHDBJLBEEG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGHJILLNDBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGHJILLNDBJ { static constexpr ::std::uintptr_t rva = 0x1E53F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHJILLNDBJ"; using Fn = Fn_FGHJILLNDBJ; };
    ::System::Void FGHJILLNDBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMDPNPMFCE_FGHJILLNDBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMDPNPMFCE_FGHJILLNDBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKPJLPCPJFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKPJLPCPJFL { static constexpr ::std::uintptr_t rva = 0x1E53F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKPJLPCPJFL"; using Fn = Fn_AKPJLPCPJFL; };
    ::System::Void AKPJLPCPJFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMDPNPMFCE_AKPJLPCPJFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMDPNPMFCE_AKPJLPCPJFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFMDPNPMFCE) == 0x30, "OFMDPNPMFCE size mismatch");
static_assert(offsetof(OFMDPNPMFCE, LKDJONCLDDB) == 0x28, "OFMDPNPMFCE.LKDJONCLDDB offset mismatch");
UNITYSDK_DIAG_POP
