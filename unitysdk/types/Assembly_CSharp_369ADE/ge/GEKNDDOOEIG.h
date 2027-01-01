#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GEKNDDOOEIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17467C30)
#define GEKNDDOOEIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17467CB0)
#define GEKNDDOOEIG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17467CF0)
#define GEKNDDOOEIG_PBFANKMMAOC_OFFSET UNITYSDK_OFFSET(0x174689A0)
#define GEKNDDOOEIG_JMAGNHBDDMN_OFFSET UNITYSDK_OFFSET(0x17468740)
#define GEKNDDOOEIG_JEOIKLBNOPO_OFFSET UNITYSDK_OFFSET(0x17468D80)

namespace offsets {
struct GEKNDDOOEIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56151u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMEOEIDANPD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17467C30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17467CB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17467CF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_PBFANKMMAOC = 0x174689A0u;
    static constexpr ::std::uintptr_t kRva_JMAGNHBDDMN = 0x17468740u;
    static constexpr ::std::uintptr_t kRva_JEOIKLBNOPO = 0x17468D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEKNDDOOEIG_TypeDefinitionIndex = 56151u;
#pragma pack(push, 1)
class GEKNDDOOEIG : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KDCNOMHGMNO* PMEOEIDANPD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GKLHLDECJOL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17467C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GKLHLDECJOL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEKNDDOOEIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GKLHLDECJOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEKNDDOOEIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17467CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEKNDDOOEIG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEKNDDOOEIG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17467CF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEKNDDOOEIG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEKNDDOOEIG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PBFANKMMAOC = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::HJIOMFDJLLA*, const ::MethodInfo*);
    struct Hook_PBFANKMMAOC { static constexpr ::std::uintptr_t rva = 0x174689A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBFANKMMAOC"; using Fn = Fn_PBFANKMMAOC; };
    ::RPG::GameCore::FixPoint PBFANKMMAOC(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, ::HJIOMFDJLLA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEKNDDOOEIG_PBFANKMMAOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::HJIOMFDJLLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEKNDDOOEIG_PBFANKMMAOC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JMAGNHBDDMN = ::System::Void (*)(void*, ::BGMKDGACBNI*, ::BGMKDGACBNI*, ::ENLBMCKHJOG*, const ::MethodInfo*);
    struct Hook_JMAGNHBDDMN { static constexpr ::std::uintptr_t rva = 0x17468740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMAGNHBDDMN"; using Fn = Fn_JMAGNHBDDMN; };
    ::System::Void JMAGNHBDDMN(::BGMKDGACBNI* a1, ::BGMKDGACBNI* a2, ::ENLBMCKHJOG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEKNDDOOEIG_JMAGNHBDDMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGMKDGACBNI*, ::BGMKDGACBNI*, ::ENLBMCKHJOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEKNDDOOEIG_JMAGNHBDDMN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JEOIKLBNOPO = ::System::Void (*)(void*, ::BGMKDGACBNI*, ::BGMKDGACBNI*, ::ENLBMCKHJOG*, const ::MethodInfo*);
    struct Hook_JEOIKLBNOPO { static constexpr ::std::uintptr_t rva = 0x17468D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEOIKLBNOPO"; using Fn = Fn_JEOIKLBNOPO; };
    ::System::Void JEOIKLBNOPO(::BGMKDGACBNI* a1, ::BGMKDGACBNI* a2, ::ENLBMCKHJOG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEKNDDOOEIG_JEOIKLBNOPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGMKDGACBNI*, ::BGMKDGACBNI*, ::ENLBMCKHJOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEKNDDOOEIG_JEOIKLBNOPO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEKNDDOOEIG) == 0x30, "GEKNDDOOEIG size mismatch");
static_assert(offsetof(GEKNDDOOEIG, PMEOEIDANPD) == 0x28, "GEKNDDOOEIG.PMEOEIDANPD offset mismatch");
UNITYSDK_DIAG_POP
