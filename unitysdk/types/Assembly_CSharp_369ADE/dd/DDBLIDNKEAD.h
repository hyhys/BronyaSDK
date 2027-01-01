#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDBLIDNKEAD_CTOR_OFFSET UNITYSDK_OFFSET(0xFB5C030)
#define DDBLIDNKEAD_GET_HASHEVENT_OFFSET UNITYSDK_OFFSET(0xFB5C000)
#define DDBLIDNKEAD_GET_NAME_OFFSET UNITYSDK_OFFSET(0xFB5C010)
#define DDBLIDNKEAD_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xFB5C020)
#define DDBLIDNKEAD_ALJJDGONFDD_OFFSET UNITYSDK_OFFSET(0xFB5C040)
#define DDBLIDNKEAD_GIAOOPPHODF_OFFSET UNITYSDK_OFFSET(0xFB5C160)
#define DDBLIDNKEAD_KPFMLADHOKE_OFFSET UNITYSDK_OFFSET(0xFB5C280)
#define DDBLIDNKEAD_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0xFB5C370)

namespace offsets {
struct DDBLIDNKEAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62018u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIDAEFPOGHI = 0x10u;
    static constexpr ::std::size_t kField_MOBANGODBGE = 0x18u;
    static constexpr ::std::size_t kField_PEIHJAEIGHK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB5C030u;
    static constexpr ::std::uintptr_t kRva_get_HashEvent = 0xFB5C000u;
    static constexpr int kSlot_get_HashEvent = 5;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xFB5C010u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xFB5C020u;
    static constexpr int kSlot_get_Progress = 6;
    static constexpr ::std::uintptr_t kRva_ALJJDGONFDD = 0xFB5C040u;
    static constexpr ::std::uintptr_t kRva_GIAOOPPHODF = 0xFB5C160u;
    static constexpr ::std::uintptr_t kRva_KPFMLADHOKE = 0xFB5C280u;
    static constexpr ::std::uintptr_t kRva_MBABPIHGAJN = 0xFB5C370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDBLIDNKEAD_TypeDefinitionIndex = 62018u;
#pragma pack(push, 1)
class DDBLIDNKEAD : public ::Il2CppObject {
public:
    ::System::String* GIDAEFPOGHI; // 0x10
    ::EMILHGPLJHC* MOBANGODBGE; // 0x18
    ::System::Action* PEIHJAEIGHK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::EMILHGPLJHC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB5C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::EMILHGPLJHC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBLIDNKEAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::EMILHGPLJHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBLIDNKEAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_HashEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HashEvent { static constexpr ::std::uintptr_t rva = 0xFB5C000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_HashEvent"; using Fn = Fn_get_HashEvent; };
    ::System::Boolean get_HashEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBLIDNKEAD_GET_HASHEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBLIDNKEAD_GET_HASHEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HashEvent() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xFB5C010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBLIDNKEAD_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBLIDNKEAD_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Progress = ::HGCEOEHGPPE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xFB5C020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::HGCEOEHGPPE* get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBLIDNKEAD_GET_PROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGCEOEHGPPE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBLIDNKEAD_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HGCEOEHGPPE* CallVirtual_get_Progress() {
        return ::unitysdk::invoke_virtual<::HGCEOEHGPPE*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ALJJDGONFDD = ::DDBLIDNKEAD* (*)(::DDBLIDNKEAD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ALJJDGONFDD { static constexpr ::std::uintptr_t rva = 0xFB5C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJJDGONFDD"; using Fn = Fn_ALJJDGONFDD; };
    static ::DDBLIDNKEAD* ALJJDGONFDD(::DDBLIDNKEAD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBLIDNKEAD_ALJJDGONFDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDBLIDNKEAD* (*)(::DDBLIDNKEAD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBLIDNKEAD_ALJJDGONFDD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GIAOOPPHODF = ::DDBLIDNKEAD* (*)(::DDBLIDNKEAD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_GIAOOPPHODF { static constexpr ::std::uintptr_t rva = 0xFB5C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAOOPPHODF"; using Fn = Fn_GIAOOPPHODF; };
    static ::DDBLIDNKEAD* GIAOOPPHODF(::DDBLIDNKEAD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBLIDNKEAD_GIAOOPPHODF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDBLIDNKEAD* (*)(::DDBLIDNKEAD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBLIDNKEAD_GIAOOPPHODF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KPFMLADHOKE = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_KPFMLADHOKE { static constexpr ::std::uintptr_t rva = 0xFB5C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPFMLADHOKE"; using Fn = Fn_KPFMLADHOKE; };
    ::System::Void KPFMLADHOKE(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBLIDNKEAD_KPFMLADHOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBLIDNKEAD_KPFMLADHOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBABPIHGAJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBABPIHGAJN { static constexpr ::std::uintptr_t rva = 0xFB5C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBABPIHGAJN"; using Fn = Fn_MBABPIHGAJN; };
    ::System::Void MBABPIHGAJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBLIDNKEAD_MBABPIHGAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBLIDNKEAD_MBABPIHGAJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDBLIDNKEAD) == 0x28, "DDBLIDNKEAD size mismatch");
static_assert(offsetof(DDBLIDNKEAD, GIDAEFPOGHI) == 0x10, "DDBLIDNKEAD.GIDAEFPOGHI offset mismatch");
static_assert(offsetof(DDBLIDNKEAD, MOBANGODBGE) == 0x18, "DDBLIDNKEAD.MOBANGODBGE offset mismatch");
static_assert(offsetof(DDBLIDNKEAD, PEIHJAEIGHK) == 0x20, "DDBLIDNKEAD.PEIHJAEIGHK offset mismatch");
UNITYSDK_DIAG_POP
