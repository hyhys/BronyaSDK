#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHDBFLFJFGH_CTOR_OFFSET UNITYSDK_OFFSET(0xE295010)
#define CHDBFLFJFGH_CLEAR_OFFSET UNITYSDK_OFFSET(0xE294C90)
#define CHDBFLFJFGH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE294FA0)

namespace offsets {
struct CHDBFLFJFGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70699u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNIGNIIIBIE = 0x10u;
    static constexpr ::std::size_t kField_EEKLCEMHPDP = 0x18u;
    static constexpr ::std::size_t kField_KDNCHAPIFME = 0x20u;
    static constexpr ::std::size_t kField_IENDLNEPDBB = 0x28u;
    static constexpr ::std::size_t kField_AHHGCGNNOCC = 0x30u;
    static constexpr ::std::size_t kField_NDPOIKOIFFM = 0x38u;
    static constexpr ::std::size_t kField_JDPPODLLEAN = 0x3Cu;
    static constexpr ::std::size_t kField_EHCDPMAMHGK = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE295010u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE294C90u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE294FA0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHDBFLFJFGH_TypeDefinitionIndex = 70699u;
#pragma pack(push, 1)
class CHDBFLFJFGH : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* KNIGNIIIBIE; // 0x10
    ::Il2CppList<::System::UInt32>* EEKLCEMHPDP; // 0x18
    ::Il2CppList<::FDPFMFINJCO*>* KDNCHAPIFME; // 0x20
    ::Il2CppList<::System::UInt32>* IENDLNEPDBB; // 0x28
    ::Il2CppList<::System::UInt32>* AHHGCGNNOCC; // 0x30
    ::System::UInt32 NDPOIKOIFFM; // 0x38
    ::System::UInt32 JDPPODLLEAN; // 0x3C
    ::System::UInt32 EHCDPMAMHGK; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE295010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDBFLFJFGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDBFLFJFGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE294C90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDBFLFJFGH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDBFLFJFGH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE294FA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHDBFLFJFGH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHDBFLFJFGH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHDBFLFJFGH) == 0x48, "CHDBFLFJFGH size mismatch");
static_assert(offsetof(CHDBFLFJFGH, KNIGNIIIBIE) == 0x10, "CHDBFLFJFGH.KNIGNIIIBIE offset mismatch");
static_assert(offsetof(CHDBFLFJFGH, EEKLCEMHPDP) == 0x18, "CHDBFLFJFGH.EEKLCEMHPDP offset mismatch");
static_assert(offsetof(CHDBFLFJFGH, KDNCHAPIFME) == 0x20, "CHDBFLFJFGH.KDNCHAPIFME offset mismatch");
static_assert(offsetof(CHDBFLFJFGH, IENDLNEPDBB) == 0x28, "CHDBFLFJFGH.IENDLNEPDBB offset mismatch");
static_assert(offsetof(CHDBFLFJFGH, AHHGCGNNOCC) == 0x30, "CHDBFLFJFGH.AHHGCGNNOCC offset mismatch");
static_assert(offsetof(CHDBFLFJFGH, NDPOIKOIFFM) == 0x38, "CHDBFLFJFGH.NDPOIKOIFFM offset mismatch");
static_assert(offsetof(CHDBFLFJFGH, JDPPODLLEAN) == 0x3C, "CHDBFLFJFGH.JDPPODLLEAN offset mismatch");
static_assert(offsetof(CHDBFLFJFGH, EHCDPMAMHGK) == 0x40, "CHDBFLFJFGH.EHCDPMAMHGK offset mismatch");
UNITYSDK_DIAG_POP
