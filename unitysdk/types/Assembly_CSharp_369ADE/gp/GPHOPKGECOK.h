#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPHOPKGECOK_CTOR_OFFSET UNITYSDK_OFFSET(0x17609AD0)
#define GPHOPKGECOK_CCTOR_OFFSET UNITYSDK_OFFSET(0x17609B50)
#define GPHOPKGECOK_ICJGMELMLGO_OFFSET_2 UNITYSDK_OFFSET(0x176094B0)
#define GPHOPKGECOK_ICJGMELMLGO_OFFSET_3 UNITYSDK_OFFSET(0x176095B0)
#define GPHOPKGECOK_BMCGPGOBDEE_OFFSET UNITYSDK_OFFSET(0x17609720)
#define GPHOPKGECOK_HEOPINBIONN_OFFSET UNITYSDK_OFFSET(0x17609880)
#define GPHOPKGECOK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17609970)
#define GPHOPKGECOK_IOJKCPHGDCB_OFFSET UNITYSDK_OFFSET(0x176099C0)

namespace offsets {
struct GPHOPKGECOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51085u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONGBGJGKNLD = 0x10u;
    static constexpr ::std::uint32_t kStatic_FFOHHGFDMAO = 0x6E8C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17609AD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17609B50u;
    static constexpr ::std::uintptr_t kRva_ICJGMELMLGO_2 = 0x176094B0u;
    static constexpr ::std::uintptr_t kRva_ICJGMELMLGO_3 = 0x176095B0u;
    static constexpr ::std::uintptr_t kRva_BMCGPGOBDEE = 0x17609720u;
    static constexpr ::std::uintptr_t kRva_HEOPINBIONN = 0x17609880u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x17609970u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_IOJKCPHGDCB = 0x176099C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPHOPKGECOK_TypeDefinitionIndex = 51085u;
#pragma pack(push, 1)
class GPHOPKGECOK : public ::Il2CppObject {
public:
    ::System::Text::StringBuilder* ONGBGJGKNLD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_FFOHHGFDMAO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(GPHOPKGECOK_TypeDefinitionIndex, 0x6E8C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17609AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPHOPKGECOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPHOPKGECOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17609B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPHOPKGECOK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPHOPKGECOK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ICJGMELMLGO_2 = ::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_ICJGMELMLGO_2 { static constexpr ::std::uintptr_t rva = 0x176094B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICJGMELMLGO"; using Fn = Fn_ICJGMELMLGO_2; };
    ::System::Void ICJGMELMLGO_2(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPHOPKGECOK_ICJGMELMLGO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPHOPKGECOK_ICJGMELMLGO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ICJGMELMLGO_3 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ICJGMELMLGO_3 { static constexpr ::std::uintptr_t rva = 0x176095B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICJGMELMLGO"; using Fn = Fn_ICJGMELMLGO_3; };
    ::System::Void ICJGMELMLGO_3(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPHOPKGECOK_ICJGMELMLGO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPHOPKGECOK_ICJGMELMLGO_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMCGPGOBDEE = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BMCGPGOBDEE { static constexpr ::std::uintptr_t rva = 0x17609720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMCGPGOBDEE"; using Fn = Fn_BMCGPGOBDEE; };
    ::System::Void BMCGPGOBDEE(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPHOPKGECOK_BMCGPGOBDEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPHOPKGECOK_BMCGPGOBDEE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HEOPINBIONN = ::System::Void (*)(void*, ::GPHOPKGECOK*, const ::MethodInfo*);
    struct Hook_HEOPINBIONN { static constexpr ::std::uintptr_t rva = 0x17609880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEOPINBIONN"; using Fn = Fn_HEOPINBIONN; };
    ::System::Void HEOPINBIONN(::GPHOPKGECOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPHOPKGECOK_HEOPINBIONN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GPHOPKGECOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPHOPKGECOK_HEOPINBIONN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x17609970u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPHOPKGECOK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPHOPKGECOK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_IOJKCPHGDCB = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IOJKCPHGDCB { static constexpr ::std::uintptr_t rva = 0x176099C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOJKCPHGDCB"; using Fn = Fn_IOJKCPHGDCB; };
    ::System::Void IOJKCPHGDCB(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPHOPKGECOK_IOJKCPHGDCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPHOPKGECOK_IOJKCPHGDCB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPHOPKGECOK) == 0x18, "GPHOPKGECOK size mismatch");
static_assert(offsetof(GPHOPKGECOK, ONGBGJGKNLD) == 0x10, "GPHOPKGECOK.ONGBGJGKNLD offset mismatch");
UNITYSDK_DIAG_POP
