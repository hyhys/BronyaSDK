#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFIEKGCFLIK_CTOR_OFFSET UNITYSDK_OFFSET(0xCF213D0)
#define OFIEKGCFLIK_KLICCELODLB_OFFSET UNITYSDK_OFFSET(0xCF212D0)
#define OFIEKGCFLIK_LKAFOOENJID_OFFSET UNITYSDK_OFFSET(0xCF21330)

namespace offsets {
struct OFIEKGCFLIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67477u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIFADAMLBBL = 0x10u;
    static constexpr ::std::size_t kField_HJPJDCMGENH = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF213D0u;
    static constexpr ::std::uintptr_t kRva_KLICCELODLB = 0xCF212D0u;
    static constexpr int kSlot_KLICCELODLB = 4;
    static constexpr ::std::uintptr_t kRva_LKAFOOENJID = 0xCF21330u;
    static constexpr int kSlot_LKAFOOENJID = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFIEKGCFLIK_TypeDefinitionIndex = 67477u;
#pragma pack(push, 1)
class OFIEKGCFLIK : public ::Il2CppObject {
public:
    ::System::UInt32 NIFADAMLBBL; // 0x10
    ::System::UInt32 HJPJDCMGENH; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF213D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIEKGCFLIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIEKGCFLIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLICCELODLB = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KLICCELODLB { static constexpr ::std::uintptr_t rva = 0xCF212D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KLICCELODLB"; using Fn = Fn_KLICCELODLB; };
    ::System::Boolean KLICCELODLB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIEKGCFLIK_KLICCELODLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIEKGCFLIK_KLICCELODLB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KLICCELODLB(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LKAFOOENJID = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_LKAFOOENJID { static constexpr ::std::uintptr_t rva = 0xCF21330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LKAFOOENJID"; using Fn = Fn_LKAFOOENJID; };
    ::System::UInt32 LKAFOOENJID(::System::UInt32 a1, ::System::UInt32 a2, ::NDPFOOJIAIJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIEKGCFLIK_LKAFOOENJID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIEKGCFLIK_LKAFOOENJID_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_LKAFOOENJID(::System::UInt32 a1, ::System::UInt32 a2, ::NDPFOOJIAIJ* a3) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFIEKGCFLIK) == 0x18, "OFIEKGCFLIK size mismatch");
static_assert(offsetof(OFIEKGCFLIK, NIFADAMLBBL) == 0x10, "OFIEKGCFLIK.NIFADAMLBBL offset mismatch");
static_assert(offsetof(OFIEKGCFLIK, HJPJDCMGENH) == 0x14, "OFIEKGCFLIK.HJPJDCMGENH offset mismatch");
UNITYSDK_DIAG_POP
