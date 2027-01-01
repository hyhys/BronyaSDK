#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOGMKAHGLAC_CTOR_OFFSET UNITYSDK_OFFSET(0x175D6E70)
#define GOGMKAHGLAC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175D7000)
#define GOGMKAHGLAC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x175D71A0)
#define GOGMKAHGLAC_HFJOFENDOHE_OFFSET UNITYSDK_OFFSET(0x175D7C50)

namespace offsets {
struct GOGMKAHGLAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61142u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OAAMJPPKGJP = 0x28u;
    static constexpr ::std::size_t kField_FHABNNPBEIO = 0x30u;
    static constexpr ::std::size_t kField_PPGCGPPDPGG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D6E70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175D7000u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x175D71A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_HFJOFENDOHE = 0x175D7C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOGMKAHGLAC_TypeDefinitionIndex = 61142u;
#pragma pack(push, 1)
class GOGMKAHGLAC : public ::Il2CppObject {
public:
    using u_u_c = ::GOGMKAHGLAC__u_u_c;
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::RPG::GameCore::GameEntity*>* OAAMJPPKGJP; // 0x28
    ::KFELGAIGHAP* FHABNNPBEIO; // 0x30
    ::KFELGAIGHAP* PPGCGPPDPGG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DMNLJJNBEJO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D6E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DMNLJJNBEJO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOGMKAHGLAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DMNLJJNBEJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOGMKAHGLAC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175D7000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOGMKAHGLAC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOGMKAHGLAC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x175D71A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOGMKAHGLAC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOGMKAHGLAC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HFJOFENDOHE = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_HFJOFENDOHE { static constexpr ::std::uintptr_t rva = 0x175D7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFJOFENDOHE"; using Fn = Fn_HFJOFENDOHE; };
    ::System::Void HFJOFENDOHE(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOGMKAHGLAC_HFJOFENDOHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOGMKAHGLAC_HFJOFENDOHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOGMKAHGLAC) == 0x40, "GOGMKAHGLAC size mismatch");
static_assert(offsetof(GOGMKAHGLAC, OAAMJPPKGJP) == 0x28, "GOGMKAHGLAC.OAAMJPPKGJP offset mismatch");
static_assert(offsetof(GOGMKAHGLAC, FHABNNPBEIO) == 0x30, "GOGMKAHGLAC.FHABNNPBEIO offset mismatch");
static_assert(offsetof(GOGMKAHGLAC, PPGCGPPDPGG) == 0x38, "GOGMKAHGLAC.PPGCGPPDPGG offset mismatch");
UNITYSDK_DIAG_POP
