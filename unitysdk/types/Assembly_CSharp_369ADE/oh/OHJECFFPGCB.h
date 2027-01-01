#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHJECFFPGCB_CTOR_OFFSET UNITYSDK_OFFSET(0xCF520C0)
#define OHJECFFPGCB_KEOKEELBKHI_OFFSET UNITYSDK_OFFSET(0xCF520D0)
#define OHJECFFPGCB_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCF522C0)

namespace offsets {
struct OHJECFFPGCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61687u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAIPOEIBOAJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF520C0u;
    static constexpr ::std::uintptr_t kRva_KEOKEELBKHI = 0xCF520D0u;
    static constexpr int kSlot_KEOKEELBKHI = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0xCF522C0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHJECFFPGCB_TypeDefinitionIndex = 61687u;
#pragma pack(push, 1)
class OHJECFFPGCB : public ::Il2CppObject {
public:
    ::RPG::Client::Stage* AAIPOEIBOAJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF520C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Stage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHJECFFPGCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Stage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHJECFFPGCB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEOKEELBKHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEOKEELBKHI { static constexpr ::std::uintptr_t rva = 0xCF520D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KEOKEELBKHI"; using Fn = Fn_KEOKEELBKHI; };
    ::System::Boolean KEOKEELBKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHJECFFPGCB_KEOKEELBKHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHJECFFPGCB_KEOKEELBKHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KEOKEELBKHI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xCF522C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHJECFFPGCB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHJECFFPGCB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHJECFFPGCB) == 0x18, "OHJECFFPGCB size mismatch");
static_assert(offsetof(OHJECFFPGCB, AAIPOEIBOAJ) == 0x10, "OHJECFFPGCB.AAIPOEIBOAJ offset mismatch");
UNITYSDK_DIAG_POP
