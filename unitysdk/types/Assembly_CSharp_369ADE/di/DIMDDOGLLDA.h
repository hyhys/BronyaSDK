#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIMDDOGLLDA_CTOR_OFFSET UNITYSDK_OFFSET(0x109F0490)
#define DIMDDOGLLDA_DEBNDBPNNEC_OFFSET UNITYSDK_OFFSET(0x109F0360)
#define DIMDDOGLLDA_KJABBNPOHCF_OFFSET UNITYSDK_OFFSET(0x109F03A0)
#define DIMDDOGLLDA_KAGGMAIBEIF_OFFSET UNITYSDK_OFFSET(0x109F03F0)
#define DIMDDOGLLDA_FIHHGHOOMHF_OFFSET UNITYSDK_OFFSET(0x109F0440)

namespace offsets {
struct DIMDDOGLLDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74358u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109F0490u;
    static constexpr ::std::uintptr_t kRva_DEBNDBPNNEC = 0x109F0360u;
    static constexpr int kSlot_DEBNDBPNNEC = 4;
    static constexpr ::std::uintptr_t kRva_KJABBNPOHCF = 0x109F03A0u;
    static constexpr int kSlot_KJABBNPOHCF = 5;
    static constexpr ::std::uintptr_t kRva_KAGGMAIBEIF = 0x109F03F0u;
    static constexpr int kSlot_KAGGMAIBEIF = 6;
    static constexpr ::std::uintptr_t kRva_FIHHGHOOMHF = 0x109F0440u;
    static constexpr int kSlot_FIHHGHOOMHF = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIMDDOGLLDA_TypeDefinitionIndex = 74358u;
#pragma pack(push, 1)
class DIMDDOGLLDA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109F0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDDOGLLDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDDOGLLDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEBNDBPNNEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEBNDBPNNEC { static constexpr ::std::uintptr_t rva = 0x109F0360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DEBNDBPNNEC"; using Fn = Fn_DEBNDBPNNEC; };
    ::System::Void DEBNDBPNNEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDDOGLLDA_DEBNDBPNNEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDDOGLLDA_DEBNDBPNNEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DEBNDBPNNEC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KJABBNPOHCF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KJABBNPOHCF { static constexpr ::std::uintptr_t rva = 0x109F03A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KJABBNPOHCF"; using Fn = Fn_KJABBNPOHCF; };
    ::System::String* KJABBNPOHCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDDOGLLDA_KJABBNPOHCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDDOGLLDA_KJABBNPOHCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KJABBNPOHCF() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KAGGMAIBEIF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KAGGMAIBEIF { static constexpr ::std::uintptr_t rva = 0x109F03F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KAGGMAIBEIF"; using Fn = Fn_KAGGMAIBEIF; };
    ::System::Void KAGGMAIBEIF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDDOGLLDA_KAGGMAIBEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDDOGLLDA_KAGGMAIBEIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KAGGMAIBEIF(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FIHHGHOOMHF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FIHHGHOOMHF { static constexpr ::std::uintptr_t rva = 0x109F0440u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FIHHGHOOMHF"; using Fn = Fn_FIHHGHOOMHF; };
    ::System::Void FIHHGHOOMHF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIMDDOGLLDA_FIHHGHOOMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIMDDOGLLDA_FIHHGHOOMHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FIHHGHOOMHF(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIMDDOGLLDA) == 0x10, "DIMDDOGLLDA size mismatch");
UNITYSDK_DIAG_POP
