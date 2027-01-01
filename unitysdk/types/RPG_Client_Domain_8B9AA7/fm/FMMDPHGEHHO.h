#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/mf/MFPKNIHJJDI.h"

#define FMMDPHGEHHO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E51A350)
#define FMMDPHGEHHO_FIGLOLHCHHL_OFFSET UNITYSDK_OFFSET(0x1E51A300)
#define FMMDPHGEHHO_NCLOMPDLJPB_OFFSET UNITYSDK_OFFSET(0x1E51A360)
#define FMMDPHGEHHO_EDBDAAKMDFI_OFFSET UNITYSDK_OFFSET(0x1E51A410)

namespace offsets {
struct FMMDPHGEHHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43387u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COEMCOBPMKD = 0x18u;
    static constexpr ::std::size_t kField_PCOAHCFKJLM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E51A350u;
    static constexpr ::std::uintptr_t kRva_FIGLOLHCHHL = 0x1E51A300u;
    static constexpr int kSlot_FIGLOLHCHHL = 10;
    static constexpr ::std::uintptr_t kRva_NCLOMPDLJPB = 0x1E51A360u;
    static constexpr int kSlot_NCLOMPDLJPB = 11;
    static constexpr ::std::uintptr_t kRva_EDBDAAKMDFI = 0x1E51A410u;
    static constexpr int kSlot_EDBDAAKMDFI = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMMDPHGEHHO_TypeDefinitionIndex = 43387u;
#pragma pack(push, 1)
class FMMDPHGEHHO : public ::MFPKNIHJJDI {
public:
    ::System::Int32 COEMCOBPMKD; // 0x18
    ::System::UInt32 PCOAHCFKJLM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E51A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMDPHGEHHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMDPHGEHHO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIGLOLHCHHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FIGLOLHCHHL { static constexpr ::std::uintptr_t rva = 0x1E51A300u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FIGLOLHCHHL"; using Fn = Fn_FIGLOLHCHHL; };
    ::System::Boolean FIGLOLHCHHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMDPHGEHHO_FIGLOLHCHHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMDPHGEHHO_FIGLOLHCHHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FIGLOLHCHHL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NCLOMPDLJPB = ::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_NCLOMPDLJPB { static constexpr ::std::uintptr_t rva = 0x1E51A360u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NCLOMPDLJPB"; using Fn = Fn_NCLOMPDLJPB; };
    ::System::Boolean NCLOMPDLJPB(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMDPHGEHHO_NCLOMPDLJPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMDPHGEHHO_NCLOMPDLJPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NCLOMPDLJPB(::PIIOAKOEACN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_EDBDAAKMDFI = ::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_EDBDAAKMDFI { static constexpr ::std::uintptr_t rva = 0x1E51A410u; static constexpr int slot = 12; static constexpr ::std::string_view name = "EDBDAAKMDFI"; using Fn = Fn_EDBDAAKMDFI; };
    ::System::Boolean EDBDAAKMDFI(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMDPHGEHHO_EDBDAAKMDFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMDPHGEHHO_EDBDAAKMDFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EDBDAAKMDFI(::PIIOAKOEACN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMMDPHGEHHO) == 0x20, "FMMDPHGEHHO size mismatch");
static_assert(offsetof(FMMDPHGEHHO, COEMCOBPMKD) == 0x18, "FMMDPHGEHHO.COEMCOBPMKD offset mismatch");
static_assert(offsetof(FMMDPHGEHHO, PCOAHCFKJLM) == 0x1C, "FMMDPHGEHHO.PCOAHCFKJLM offset mismatch");
UNITYSDK_DIAG_POP
