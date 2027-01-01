#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKOLIMBFFBD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA42430)
#define CKOLIMBFFBD_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA422E0)
#define CKOLIMBFFBD_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EA42360)
#define CKOLIMBFFBD_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EA423F0)

namespace offsets {
struct CKOLIMBFFBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44996u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEPGEFCALCH = 0x10u;
    static constexpr ::std::size_t kField_EGGCADJJJOD = 0x18u;
    static constexpr ::std::size_t kField_HEOPJACOFPI = 0x20u;
    static constexpr ::std::size_t kField_JNEACCAPCHE = 0x28u;
    static constexpr ::std::size_t kField_ANEDAPKOFBC = 0x30u;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x31u;
    static constexpr ::std::size_t kField_BNLCCCCMABF = 0x34u;
    static constexpr ::std::size_t kField_NJGKCPOOHDM = 0x38u;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA42430u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA422E0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EA42360u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EA423F0u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKOLIMBFFBD_TypeDefinitionIndex = 44996u;
#pragma pack(push, 1)
class CKOLIMBFFBD : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameCustomLoadConfig* LEPGEFCALCH; // 0x10
    ::Il2CppObject* EGGCADJJJOD; // 0x18
    ::RPG::GameCore::LittleGameEntityConfig* HEOPJACOFPI; // 0x20
    ::RPG::GameCore::LittleGameEntityVarConfig* JNEACCAPCHE; // 0x28
    ::System::Boolean ANEDAPKOFBC; // 0x30
    ::System::Boolean IOBJFEJFLJP; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::UInt32 BNLCCCCMABF; // 0x34
    ::System::Int32 NJGKCPOOHDM; // 0x38
    ::System::UInt32 DFEJABODPGM; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA42430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOLIMBFFBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOLIMBFFBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA422E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOLIMBFFBD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOLIMBFFBD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EA42360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOLIMBFFBD_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOLIMBFFBD_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EA423F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKOLIMBFFBD_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKOLIMBFFBD_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKOLIMBFFBD) == 0x40, "CKOLIMBFFBD size mismatch");
static_assert(offsetof(CKOLIMBFFBD, LEPGEFCALCH) == 0x10, "CKOLIMBFFBD.LEPGEFCALCH offset mismatch");
static_assert(offsetof(CKOLIMBFFBD, EGGCADJJJOD) == 0x18, "CKOLIMBFFBD.EGGCADJJJOD offset mismatch");
static_assert(offsetof(CKOLIMBFFBD, HEOPJACOFPI) == 0x20, "CKOLIMBFFBD.HEOPJACOFPI offset mismatch");
static_assert(offsetof(CKOLIMBFFBD, JNEACCAPCHE) == 0x28, "CKOLIMBFFBD.JNEACCAPCHE offset mismatch");
static_assert(offsetof(CKOLIMBFFBD, ANEDAPKOFBC) == 0x30, "CKOLIMBFFBD.ANEDAPKOFBC offset mismatch");
static_assert(offsetof(CKOLIMBFFBD, IOBJFEJFLJP) == 0x31, "CKOLIMBFFBD.IOBJFEJFLJP offset mismatch");
static_assert(offsetof(CKOLIMBFFBD, BNLCCCCMABF) == 0x34, "CKOLIMBFFBD.BNLCCCCMABF offset mismatch");
static_assert(offsetof(CKOLIMBFFBD, NJGKCPOOHDM) == 0x38, "CKOLIMBFFBD.NJGKCPOOHDM offset mismatch");
static_assert(offsetof(CKOLIMBFFBD, DFEJABODPGM) == 0x3C, "CKOLIMBFFBD.DFEJABODPGM offset mismatch");
UNITYSDK_DIAG_POP
