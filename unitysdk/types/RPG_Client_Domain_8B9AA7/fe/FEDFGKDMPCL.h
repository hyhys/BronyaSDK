#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/bn/BNMIBEFPHNF.h"

#define FEDFGKDMPCL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E517C10)
#define FEDFGKDMPCL_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x1E517BD0)
#define FEDFGKDMPCL_NCLOMPDLJPB_OFFSET UNITYSDK_OFFSET(0x1E517C20)
#define FEDFGKDMPCL_EDBDAAKMDFI_OFFSET UNITYSDK_OFFSET(0x1E517CC0)

namespace offsets {
struct FEDFGKDMPCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43382u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COEMCOBPMKD = 0x18u;
    static constexpr ::std::size_t kField_PCOAHCFKJLM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E517C10u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x1E517BD0u;
    static constexpr int kSlot_HIDEJDELEEB = 12;
    static constexpr ::std::uintptr_t kRva_NCLOMPDLJPB = 0x1E517C20u;
    static constexpr int kSlot_NCLOMPDLJPB = 10;
    static constexpr ::std::uintptr_t kRva_EDBDAAKMDFI = 0x1E517CC0u;
    static constexpr int kSlot_EDBDAAKMDFI = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEDFGKDMPCL_TypeDefinitionIndex = 43382u;
#pragma pack(push, 1)
class FEDFGKDMPCL : public ::BNMIBEFPHNF {
public:
    ::System::Int32 COEMCOBPMKD; // 0x18
    ::System::UInt32 PCOAHCFKJLM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E517C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEDFGKDMPCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEDFGKDMPCL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x1E517BD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEDFGKDMPCL_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEDFGKDMPCL_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HIDEJDELEEB() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NCLOMPDLJPB = ::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_NCLOMPDLJPB { static constexpr ::std::uintptr_t rva = 0x1E517C20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NCLOMPDLJPB"; using Fn = Fn_NCLOMPDLJPB; };
    ::System::Boolean NCLOMPDLJPB(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEDFGKDMPCL_NCLOMPDLJPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEDFGKDMPCL_NCLOMPDLJPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NCLOMPDLJPB(::PIIOAKOEACN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_EDBDAAKMDFI = ::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_EDBDAAKMDFI { static constexpr ::std::uintptr_t rva = 0x1E517CC0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EDBDAAKMDFI"; using Fn = Fn_EDBDAAKMDFI; };
    ::System::Boolean EDBDAAKMDFI(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEDFGKDMPCL_EDBDAAKMDFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEDFGKDMPCL_EDBDAAKMDFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EDBDAAKMDFI(::PIIOAKOEACN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEDFGKDMPCL) == 0x20, "FEDFGKDMPCL size mismatch");
static_assert(offsetof(FEDFGKDMPCL, COEMCOBPMKD) == 0x18, "FEDFGKDMPCL.COEMCOBPMKD offset mismatch");
static_assert(offsetof(FEDFGKDMPCL, PCOAHCFKJLM) == 0x1C, "FEDFGKDMPCL.PCOAHCFKJLM offset mismatch");
UNITYSDK_DIAG_POP
