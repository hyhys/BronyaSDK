#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oa/OAHKEMMHANM.h"

#define NICDGKAKNJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCC6A360)
#define NICDGKAKNJJ_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0xCC6A0F0)
#define NICDGKAKNJJ_IKDDBODBGGN_OFFSET UNITYSDK_OFFSET(0xCC6A160)

namespace offsets {
struct NICDGKAKNJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61908u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC6A360u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0xCC6A0F0u;
    static constexpr int kSlot_GetTypeName = 24;
    static constexpr ::std::uintptr_t kRva_IKDDBODBGGN = 0xCC6A160u;
    static constexpr int kSlot_IKDDBODBGGN = 44;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NICDGKAKNJJ_TypeDefinitionIndex = 61908u;
#pragma pack(push, 1)
class NICDGKAKNJJ : public ::OAHKEMMHANM {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC6A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICDGKAKNJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICDGKAKNJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0xCC6A0F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICDGKAKNJJ_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICDGKAKNJJ_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_IKDDBODBGGN = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IKDDBODBGGN { static constexpr ::std::uintptr_t rva = 0xCC6A160u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IKDDBODBGGN"; using Fn = Fn_IKDDBODBGGN; };
    ::System::Boolean IKDDBODBGGN(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICDGKAKNJJ_IKDDBODBGGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICDGKAKNJJ_IKDDBODBGGN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IKDDBODBGGN(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NICDGKAKNJJ) == 0x88, "NICDGKAKNJJ size mismatch");
UNITYSDK_DIAG_POP
