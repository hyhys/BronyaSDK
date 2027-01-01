#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKFNNAILAC_CTOR_OFFSET UNITYSDK_OFFSET(0x17263000)
#define FKKFNNAILAC_CCTOR_OFFSET UNITYSDK_OFFSET(0x17263050)
#define FKKFNNAILAC_ANALOEDDDHD_OFFSET UNITYSDK_OFFSET(0x17263010)

namespace offsets {
struct FKKFNNAILAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54210u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x3BB40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17263000u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17263050u;
    static constexpr ::std::uintptr_t kRva_ANALOEDDDHD = 0x17263010u;
    static constexpr int kSlot_ANALOEDDDHD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKFNNAILAC_TypeDefinitionIndex = 54210u;
#pragma pack(push, 1)
class FKKFNNAILAC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FKKFNNAILAC** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::FKKFNNAILAC**>(::Il2CppClass::GetStaticFieldFromIndex(FKKFNNAILAC_TypeDefinitionIndex, 0x3BB40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17263000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKFNNAILAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKFNNAILAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17263050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKFNNAILAC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKFNNAILAC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ANALOEDDDHD = ::RPG::GameCore::AvatarRowData* (*)(void*, const ::MethodInfo*);
    struct Hook_ANALOEDDDHD { static constexpr ::std::uintptr_t rva = 0x17263010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ANALOEDDDHD"; using Fn = Fn_ANALOEDDDHD; };
    ::RPG::GameCore::AvatarRowData* ANALOEDDDHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKFNNAILAC_ANALOEDDDHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarRowData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKFNNAILAC_ANALOEDDDHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AvatarRowData* CallVirtual_ANALOEDDDHD() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarRowData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKFNNAILAC) == 0x10, "FKKFNNAILAC size mismatch");
UNITYSDK_DIAG_POP
