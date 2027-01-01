#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define PLIJICJHHDA_CTOR_OFFSET UNITYSDK_OFFSET(0xD45F6B0)
#define PLIJICJHHDA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD45F6C0)
#define PLIJICJHHDA_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xD45F770)
#define PLIJICJHHDA_HBJAPBFKNAB_OFFSET UNITYSDK_OFFSET(0xD45F690)
#define PLIJICJHHDA_EGBEGBDAALB_OFFSET UNITYSDK_OFFSET(0xD45F6A0)
#define PLIJICJHHDA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD45F820)

namespace offsets {
struct PLIJICJHHDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62045u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CAJPAGKBBML = 0x10u;
    static constexpr ::std::size_t kField_KBIHLBEECKN = 0x18u;
    static constexpr ::std::size_t kField_EOONMIGPBEF = 0x20u;
    static constexpr ::std::size_t kField_GMDHMGAGAFK = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD45F6B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD45F6C0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xD45F770u;
    static constexpr ::std::uintptr_t kRva_HBJAPBFKNAB = 0xD45F690u;
    static constexpr ::std::uintptr_t kRva_EGBEGBDAALB = 0xD45F6A0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD45F820u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLIJICJHHDA_TypeDefinitionIndex = 62045u;
#pragma pack(push, 1)
class PLIJICJHHDA : public ::Il2CppObject {
public:
    ::System::String* CAJPAGKBBML; // 0x10
    ::System::DateTime KBIHLBEECKN; // 0x18
    ::System::Int32 EOONMIGPBEF; // 0x20
    ::System::Int32 GMDHMGAGAFK; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD45F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIJICJHHDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIJICJHHDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD45F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIJICJHHDA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIJICJHHDA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xD45F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIJICJHHDA_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIJICJHHDA_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HBJAPBFKNAB = ::System::Void (*)(void*, ::RPG::Client::ExeCode, const ::MethodInfo*);
    struct Hook_HBJAPBFKNAB { static constexpr ::std::uintptr_t rva = 0xD45F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBJAPBFKNAB"; using Fn = Fn_HBJAPBFKNAB; };
    ::System::Void HBJAPBFKNAB(::RPG::Client::ExeCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIJICJHHDA_HBJAPBFKNAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExeCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIJICJHHDA_HBJAPBFKNAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGBEGBDAALB = ::RPG::Client::ExeCode (*)(void*, const ::MethodInfo*);
    struct Hook_EGBEGBDAALB { static constexpr ::std::uintptr_t rva = 0xD45F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGBEGBDAALB"; using Fn = Fn_EGBEGBDAALB; };
    ::RPG::Client::ExeCode EGBEGBDAALB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIJICJHHDA_EGBEGBDAALB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIJICJHHDA_EGBEGBDAALB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD45F820u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIJICJHHDA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIJICJHHDA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLIJICJHHDA) == 0x28, "PLIJICJHHDA size mismatch");
static_assert(offsetof(PLIJICJHHDA, CAJPAGKBBML) == 0x10, "PLIJICJHHDA.CAJPAGKBBML offset mismatch");
static_assert(offsetof(PLIJICJHHDA, KBIHLBEECKN) == 0x18, "PLIJICJHHDA.KBIHLBEECKN offset mismatch");
static_assert(offsetof(PLIJICJHHDA, EOONMIGPBEF) == 0x20, "PLIJICJHHDA.EOONMIGPBEF offset mismatch");
static_assert(offsetof(PLIJICJHHDA, GMDHMGAGAFK) == 0x24, "PLIJICJHHDA.GMDHMGAGAFK offset mismatch");
UNITYSDK_DIAG_POP
