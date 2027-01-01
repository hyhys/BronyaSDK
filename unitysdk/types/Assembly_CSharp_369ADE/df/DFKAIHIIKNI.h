#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFKAIHIIKNI_CTOR_OFFSET UNITYSDK_OFFSET(0xFE1D3A0)
#define DFKAIHIIKNI_GET_DESC_OFFSET UNITYSDK_OFFSET(0xFE1D090)

namespace offsets {
struct DFKAIHIIKNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84353u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBAKPIJAKDI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE1D3A0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xFE1D090u;
    static constexpr int kSlot_get_Desc = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFKAIHIIKNI_TypeDefinitionIndex = 84353u;
#pragma pack(push, 1)
class DFKAIHIIKNI : public ::Il2CppObject {
public:
    using u_u_c = ::DFKAIHIIKNI__u_u_c;
    ::Il2CppList<::FKLECLLJCEH*>* HBAKPIJAKDI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE1D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKAIHIIKNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKAIHIIKNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xFE1D090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKAIHIIKNI_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKAIHIIKNI_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFKAIHIIKNI) == 0x18, "DFKAIHIIKNI size mismatch");
static_assert(offsetof(DFKAIHIIKNI, HBAKPIJAKDI) == 0x10, "DFKAIHIIKNI.HBAKPIJAKDI offset mismatch");
UNITYSDK_DIAG_POP
