#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCOECPCKLEG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B0840)
#define PCOECPCKLEG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E7AD1A0)
#define PCOECPCKLEG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E7ADAD0)
#define PCOECPCKLEG_PIONJPDIBNG_OFFSET UNITYSDK_OFFSET(0x1E7B0930)
#define PCOECPCKLEG_IFOOEPKGGAG_OFFSET UNITYSDK_OFFSET(0x1E7B09E0)
#define PCOECPCKLEG_LHECDBHFABB_OFFSET UNITYSDK_OFFSET(0x1E7B0F10)
#define PCOECPCKLEG_HKPPLGIMBJF_OFFSET UNITYSDK_OFFSET(0x1E790150)
#define PCOECPCKLEG_JOENLGFDJAM_OFFSET UNITYSDK_OFFSET(0x1E7B0E60)

namespace offsets {
struct PCOECPCKLEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38875u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_MGLAMPIIONC = 0x18u;
    static constexpr ::std::size_t kField_BJBKBDJFBMB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7B0840u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E7AD1A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E7ADAD0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PIONJPDIBNG = 0x1E7B0930u;
    static constexpr ::std::uintptr_t kRva_IFOOEPKGGAG = 0x1E7B09E0u;
    static constexpr ::std::uintptr_t kRva_LHECDBHFABB = 0x1E7B0F10u;
    static constexpr ::std::uintptr_t kRva_HKPPLGIMBJF = 0x1E790150u;
    static constexpr ::std::uintptr_t kRva_JOENLGFDJAM = 0x1E7B0E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCOECPCKLEG_TypeDefinitionIndex = 38875u;
#pragma pack(push, 1)
class PCOECPCKLEG : public ::Il2CppObject {
public:
    using u_u_c = ::PCOECPCKLEG__u_u_c;
    using u_u_c_u_DisplayClass7_0 = ::PCOECPCKLEG__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass9_0 = ::PCOECPCKLEG__u_u_c_u_DisplayClass9_0;
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x10
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::ENDEAPMHAOI*>*>* MGLAMPIIONC; // 0x18
    ::Il2CppList<::System::Int32>* BJBKBDJFBMB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7B0840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOECPCKLEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOECPCKLEG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PCOECPCKLEG* (*)(::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E7AD1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PCOECPCKLEG* BPLPBPMEODA(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOECPCKLEG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCOECPCKLEG* (*)(::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOECPCKLEG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E7ADAD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOECPCKLEG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOECPCKLEG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PIONJPDIBNG = ::System::Void (*)(void*, ::IFBFJDCECML*, ::Il2CppArray<::RPG::GameCore::CakeRaceBuffConfig*>*, const ::MethodInfo*);
    struct Hook_PIONJPDIBNG { static constexpr ::std::uintptr_t rva = 0x1E7B0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIONJPDIBNG"; using Fn = Fn_PIONJPDIBNG; };
    ::System::Void PIONJPDIBNG(::IFBFJDCECML* a1, ::Il2CppArray<::RPG::GameCore::CakeRaceBuffConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOECPCKLEG_PIONJPDIBNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::Il2CppArray<::RPG::GameCore::CakeRaceBuffConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOECPCKLEG_PIONJPDIBNG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFOOEPKGGAG = ::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceBuffConfig*, const ::MethodInfo*);
    struct Hook_IFOOEPKGGAG { static constexpr ::std::uintptr_t rva = 0x1E7B09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFOOEPKGGAG"; using Fn = Fn_IFOOEPKGGAG; };
    ::System::Void IFOOEPKGGAG(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceBuffConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOECPCKLEG_IFOOEPKGGAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceBuffConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOECPCKLEG_IFOOEPKGGAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LHECDBHFABB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHECDBHFABB { static constexpr ::std::uintptr_t rva = 0x1E7B0F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHECDBHFABB"; using Fn = Fn_LHECDBHFABB; };
    ::System::Void LHECDBHFABB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOECPCKLEG_LHECDBHFABB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOECPCKLEG_LHECDBHFABB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKPPLGIMBJF = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::RPG::GameCore::CakeRaceBuffName>*, const ::MethodInfo*);
    struct Hook_HKPPLGIMBJF { static constexpr ::std::uintptr_t rva = 0x1E790150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKPPLGIMBJF"; using Fn = Fn_HKPPLGIMBJF; };
    ::System::Void HKPPLGIMBJF(::System::Int32 a1, ::Il2CppArray<::RPG::GameCore::CakeRaceBuffName>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOECPCKLEG_HKPPLGIMBJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::RPG::GameCore::CakeRaceBuffName>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOECPCKLEG_HKPPLGIMBJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JOENLGFDJAM = ::Il2CppList<::ENDEAPMHAOI*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JOENLGFDJAM { static constexpr ::std::uintptr_t rva = 0x1E7B0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOENLGFDJAM"; using Fn = Fn_JOENLGFDJAM; };
    ::Il2CppList<::ENDEAPMHAOI*>* JOENLGFDJAM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCOECPCKLEG_JOENLGFDJAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::ENDEAPMHAOI*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCOECPCKLEG_JOENLGFDJAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCOECPCKLEG) == 0x28, "PCOECPCKLEG size mismatch");
static_assert(offsetof(PCOECPCKLEG, PDENFEFCAGN) == 0x10, "PCOECPCKLEG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(PCOECPCKLEG, MGLAMPIIONC) == 0x18, "PCOECPCKLEG.MGLAMPIIONC offset mismatch");
static_assert(offsetof(PCOECPCKLEG, BJBKBDJFBMB) == 0x20, "PCOECPCKLEG.BJBKBDJFBMB offset mismatch");
UNITYSDK_DIAG_POP
