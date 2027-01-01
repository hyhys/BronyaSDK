#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIHEDFLGJPI_CTOR_OFFSET UNITYSDK_OFFSET(0x171FA7F0)
#define FIHEDFLGJPI_CCTOR_OFFSET UNITYSDK_OFFSET(0x171FA9A0)
#define FIHEDFLGJPI_ABGHHBNCNLL_OFFSET UNITYSDK_OFFSET(0x171FA800)

namespace offsets {
struct FIHEDFLGJPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67655u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x34320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171FA7F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x171FA9A0u;
    static constexpr ::std::uintptr_t kRva_ABGHHBNCNLL = 0x171FA800u;
    static constexpr int kSlot_ABGHHBNCNLL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIHEDFLGJPI_TypeDefinitionIndex = 67655u;
#pragma pack(push, 1)
class FIHEDFLGJPI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FIHEDFLGJPI** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::FIHEDFLGJPI**>(::Il2CppClass::GetStaticFieldFromIndex(FIHEDFLGJPI_TypeDefinitionIndex, 0x34320u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171FA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHEDFLGJPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHEDFLGJPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x171FA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHEDFLGJPI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHEDFLGJPI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ABGHHBNCNLL = ::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightConsumableItemData*, const ::MethodInfo*);
    struct Hook_ABGHHBNCNLL { static constexpr ::std::uintptr_t rva = 0x171FA800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABGHHBNCNLL"; using Fn = Fn_ABGHHBNCNLL; };
    ::RPG::Client::GridFightItemFrameInfo* ABGHHBNCNLL(::RPG::Client::GridFightConsumableItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIHEDFLGJPI_ABGHHBNCNLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightConsumableItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIHEDFLGJPI_ABGHHBNCNLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightItemFrameInfo* CallVirtual_ABGHHBNCNLL(::RPG::Client::GridFightConsumableItemData* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightItemFrameInfo*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIHEDFLGJPI) == 0x10, "FIHEDFLGJPI size mismatch");
UNITYSDK_DIAG_POP
