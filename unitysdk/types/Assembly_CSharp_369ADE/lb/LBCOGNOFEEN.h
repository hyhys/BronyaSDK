#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBCOGNOFEEN_CTOR_OFFSET UNITYSDK_OFFSET(0xC5BE430)
#define LBCOGNOFEEN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC5BE5C0)
#define LBCOGNOFEEN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC5BEDE0)
#define LBCOGNOFEEN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5BEEB0)
#define LBCOGNOFEEN_EPDFINPGPFC_OFFSET UNITYSDK_OFFSET(0xC5BED50)
#define LBCOGNOFEEN_NJLEEOPKDBM_OFFSET UNITYSDK_OFFSET(0xC5BEAA0)

namespace offsets {
struct LBCOGNOFEEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54897u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFJGMKPFPOC = 0x28u;
    static constexpr ::std::size_t kField_LELCEGGODOP = 0x30u;
    static constexpr ::std::size_t kField_CHOOMNGLJHI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5BE430u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC5BE5C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC5BEDE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5BEEB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_EPDFINPGPFC = 0xC5BED50u;
    static constexpr ::std::uintptr_t kRva_NJLEEOPKDBM = 0xC5BEAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBCOGNOFEEN_TypeDefinitionIndex = 54897u;
#pragma pack(push, 1)
class LBCOGNOFEEN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::NGFHCJIAOLH* NFJGMKPFPOC; // 0x28
    ::KFELGAIGHAP* LELCEGGODOP; // 0x30
    ::KFELGAIGHAP* CHOOMNGLJHI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EAPJOMGKMNN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5BE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::EAPJOMGKMNN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCOGNOFEEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EAPJOMGKMNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCOGNOFEEN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC5BE5C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCOGNOFEEN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCOGNOFEEN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC5BEDE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCOGNOFEEN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCOGNOFEEN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5BEEB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCOGNOFEEN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCOGNOFEEN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EPDFINPGPFC = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EPDFINPGPFC { static constexpr ::std::uintptr_t rva = 0xC5BED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPDFINPGPFC"; using Fn = Fn_EPDFINPGPFC; };
    ::System::Boolean EPDFINPGPFC(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCOGNOFEEN_EPDFINPGPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCOGNOFEEN_EPDFINPGPFC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJLEEOPKDBM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NJLEEOPKDBM { static constexpr ::std::uintptr_t rva = 0xC5BEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJLEEOPKDBM"; using Fn = Fn_NJLEEOPKDBM; };
    ::System::Boolean NJLEEOPKDBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCOGNOFEEN_NJLEEOPKDBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCOGNOFEEN_NJLEEOPKDBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBCOGNOFEEN) == 0x40, "LBCOGNOFEEN size mismatch");
static_assert(offsetof(LBCOGNOFEEN, NFJGMKPFPOC) == 0x28, "LBCOGNOFEEN.NFJGMKPFPOC offset mismatch");
static_assert(offsetof(LBCOGNOFEEN, LELCEGGODOP) == 0x30, "LBCOGNOFEEN.LELCEGGODOP offset mismatch");
static_assert(offsetof(LBCOGNOFEEN, CHOOMNGLJHI) == 0x38, "LBCOGNOFEEN.CHOOMNGLJHI offset mismatch");
UNITYSDK_DIAG_POP
