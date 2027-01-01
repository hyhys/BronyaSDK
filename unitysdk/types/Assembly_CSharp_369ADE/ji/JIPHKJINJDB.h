#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIPHKJINJDB_CTOR_OFFSET UNITYSDK_OFFSET(0xC10A520)
#define JIPHKJINJDB_KEOKEELBKHI_OFFSET UNITYSDK_OFFSET(0xC10A3A0)
#define JIPHKJINJDB_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC10A420)

namespace offsets {
struct JIPHKJINJDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC10A520u;
    static constexpr ::std::uintptr_t kRva_KEOKEELBKHI = 0xC10A3A0u;
    static constexpr int kSlot_KEOKEELBKHI = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC10A420u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIPHKJINJDB_TypeDefinitionIndex = 61688u;
#pragma pack(push, 1)
class JIPHKJINJDB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC10A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIPHKJINJDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIPHKJINJDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEOKEELBKHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEOKEELBKHI { static constexpr ::std::uintptr_t rva = 0xC10A3A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KEOKEELBKHI"; using Fn = Fn_KEOKEELBKHI; };
    ::System::Boolean KEOKEELBKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIPHKJINJDB_KEOKEELBKHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIPHKJINJDB_KEOKEELBKHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KEOKEELBKHI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC10A420u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIPHKJINJDB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIPHKJINJDB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIPHKJINJDB) == 0x10, "JIPHKJINJDB size mismatch");
UNITYSDK_DIAG_POP
