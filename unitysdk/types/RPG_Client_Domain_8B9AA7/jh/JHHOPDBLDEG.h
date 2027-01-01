#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/bn/BNMIBEFPHNF.h"

#define JHHOPDBLDEG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E528430)
#define JHHOPDBLDEG_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x1E5286F0)
#define JHHOPDBLDEG_NCLOMPDLJPB_OFFSET UNITYSDK_OFFSET(0x1E528730)
#define JHHOPDBLDEG_EDBDAAKMDFI_OFFSET UNITYSDK_OFFSET(0x1E5288B0)

namespace offsets {
struct JHHOPDBLDEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43380u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKFHNMEFELI = 0x18u;
    static constexpr ::std::size_t kField_COEMCOBPMKD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E528430u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x1E5286F0u;
    static constexpr int kSlot_HIDEJDELEEB = 12;
    static constexpr ::std::uintptr_t kRva_NCLOMPDLJPB = 0x1E528730u;
    static constexpr int kSlot_NCLOMPDLJPB = 10;
    static constexpr ::std::uintptr_t kRva_EDBDAAKMDFI = 0x1E5288B0u;
    static constexpr int kSlot_EDBDAAKMDFI = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHHOPDBLDEG_TypeDefinitionIndex = 43380u;
#pragma pack(push, 1)
class JHHOPDBLDEG : public ::BNMIBEFPHNF {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* OKFHNMEFELI; // 0x18
    ::System::Int32 COEMCOBPMKD; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E528430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHHOPDBLDEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHHOPDBLDEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x1E5286F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHHOPDBLDEG_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHHOPDBLDEG_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HIDEJDELEEB() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NCLOMPDLJPB = ::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_NCLOMPDLJPB { static constexpr ::std::uintptr_t rva = 0x1E528730u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NCLOMPDLJPB"; using Fn = Fn_NCLOMPDLJPB; };
    ::System::Boolean NCLOMPDLJPB(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHHOPDBLDEG_NCLOMPDLJPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHHOPDBLDEG_NCLOMPDLJPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NCLOMPDLJPB(::PIIOAKOEACN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_EDBDAAKMDFI = ::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_EDBDAAKMDFI { static constexpr ::std::uintptr_t rva = 0x1E5288B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EDBDAAKMDFI"; using Fn = Fn_EDBDAAKMDFI; };
    ::System::Boolean EDBDAAKMDFI(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHHOPDBLDEG_EDBDAAKMDFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHHOPDBLDEG_EDBDAAKMDFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EDBDAAKMDFI(::PIIOAKOEACN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHHOPDBLDEG) == 0x28, "JHHOPDBLDEG size mismatch");
static_assert(offsetof(JHHOPDBLDEG, OKFHNMEFELI) == 0x18, "JHHOPDBLDEG.OKFHNMEFELI offset mismatch");
static_assert(offsetof(JHHOPDBLDEG, COEMCOBPMKD) == 0x20, "JHHOPDBLDEG.COEMCOBPMKD offset mismatch");
UNITYSDK_DIAG_POP
