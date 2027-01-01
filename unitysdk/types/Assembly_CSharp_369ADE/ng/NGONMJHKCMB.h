#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGONMJHKCMB_CTOR_OFFSET UNITYSDK_OFFSET(0xCC382D0)
#define NGONMJHKCMB_FLJNFJFIHOI_OFFSET UNITYSDK_OFFSET(0xCC380F0)
#define NGONMJHKCMB_MNLPJLBAJKJ_OFFSET UNITYSDK_OFFSET(0xCC38140)
#define NGONMJHKCMB_LFPNIPDMOOM_OFFSET UNITYSDK_OFFSET(0xCC381B0)
#define NGONMJHKCMB_HOBKJMHIJHC_OFFSET UNITYSDK_OFFSET(0xCC38220)
#define NGONMJHKCMB_ECFLFDGEALH_OFFSET UNITYSDK_OFFSET(0xCC38290)

namespace offsets {
struct NGONMJHKCMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75473u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC382D0u;
    static constexpr ::std::uintptr_t kRva_FLJNFJFIHOI = 0xCC380F0u;
    static constexpr int kSlot_FLJNFJFIHOI = 4;
    static constexpr ::std::uintptr_t kRva_MNLPJLBAJKJ = 0xCC38140u;
    static constexpr int kSlot_MNLPJLBAJKJ = 5;
    static constexpr ::std::uintptr_t kRva_LFPNIPDMOOM = 0xCC381B0u;
    static constexpr int kSlot_LFPNIPDMOOM = 6;
    static constexpr ::std::uintptr_t kRva_HOBKJMHIJHC = 0xCC38220u;
    static constexpr int kSlot_HOBKJMHIJHC = 7;
    static constexpr ::std::uintptr_t kRva_ECFLFDGEALH = 0xCC38290u;
    static constexpr int kSlot_ECFLFDGEALH = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGONMJHKCMB_TypeDefinitionIndex = 75473u;
#pragma pack(push, 1)
class NGONMJHKCMB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC382D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGONMJHKCMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGONMJHKCMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLJNFJFIHOI = ::RPG::GameCore::ElationTimeAtmosphereType (*)(void*, const ::MethodInfo*);
    struct Hook_FLJNFJFIHOI { static constexpr ::std::uintptr_t rva = 0xCC380F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FLJNFJFIHOI"; using Fn = Fn_FLJNFJFIHOI; };
    ::RPG::GameCore::ElationTimeAtmosphereType FLJNFJFIHOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGONMJHKCMB_FLJNFJFIHOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElationTimeAtmosphereType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGONMJHKCMB_FLJNFJFIHOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ElationTimeAtmosphereType CallVirtual_FLJNFJFIHOI() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ElationTimeAtmosphereType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MNLPJLBAJKJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MNLPJLBAJKJ { static constexpr ::std::uintptr_t rva = 0xCC38140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MNLPJLBAJKJ"; using Fn = Fn_MNLPJLBAJKJ; };
    ::System::String* MNLPJLBAJKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGONMJHKCMB_MNLPJLBAJKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGONMJHKCMB_MNLPJLBAJKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MNLPJLBAJKJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LFPNIPDMOOM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LFPNIPDMOOM { static constexpr ::std::uintptr_t rva = 0xCC381B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LFPNIPDMOOM"; using Fn = Fn_LFPNIPDMOOM; };
    ::System::String* LFPNIPDMOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGONMJHKCMB_LFPNIPDMOOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGONMJHKCMB_LFPNIPDMOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_LFPNIPDMOOM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HOBKJMHIJHC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HOBKJMHIJHC { static constexpr ::std::uintptr_t rva = 0xCC38220u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HOBKJMHIJHC"; using Fn = Fn_HOBKJMHIJHC; };
    ::System::String* HOBKJMHIJHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGONMJHKCMB_HOBKJMHIJHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGONMJHKCMB_HOBKJMHIJHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HOBKJMHIJHC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ECFLFDGEALH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ECFLFDGEALH { static constexpr ::std::uintptr_t rva = 0xCC38290u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ECFLFDGEALH"; using Fn = Fn_ECFLFDGEALH; };
    ::System::Boolean ECFLFDGEALH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGONMJHKCMB_ECFLFDGEALH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGONMJHKCMB_ECFLFDGEALH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ECFLFDGEALH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGONMJHKCMB) == 0x10, "NGONMJHKCMB size mismatch");
UNITYSDK_DIAG_POP
