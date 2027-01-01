#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOLPBHDHPOO_CTOR_OFFSET UNITYSDK_OFFSET(0x175E1430)
#define GOLPBHDHPOO_NGCMBKFFGJK_OFFSET UNITYSDK_OFFSET(0x175E0E20)
#define GOLPBHDHPOO_ECAFPCNLOFC_OFFSET UNITYSDK_OFFSET(0x175E0FC0)
#define GOLPBHDHPOO_JKJOBKHJBEH_OFFSET UNITYSDK_OFFSET(0x175E1120)
#define GOLPBHDHPOO_KNGMBBEIKPF_OFFSET UNITYSDK_OFFSET(0x175E11D0)
#define GOLPBHDHPOO_OGFFGHMOPMG_OFFSET UNITYSDK_OFFSET(0x175E1370)

namespace offsets {
struct GOLPBHDHPOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63623u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175E1430u;
    static constexpr ::std::uintptr_t kRva_NGCMBKFFGJK = 0x175E0E20u;
    static constexpr ::std::uintptr_t kRva_ECAFPCNLOFC = 0x175E0FC0u;
    static constexpr ::std::uintptr_t kRva_JKJOBKHJBEH = 0x175E1120u;
    static constexpr ::std::uintptr_t kRva_KNGMBBEIKPF = 0x175E11D0u;
    static constexpr ::std::uintptr_t kRva_OGFFGHMOPMG = 0x175E1370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOLPBHDHPOO_TypeDefinitionIndex = 63623u;
#pragma pack(push, 1)
class GOLPBHDHPOO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175E1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOLPBHDHPOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOLPBHDHPOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGCMBKFFGJK = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_NGCMBKFFGJK { static constexpr ::std::uintptr_t rva = 0x175E0E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGCMBKFFGJK"; using Fn = Fn_NGCMBKFFGJK; };
    ::System::Void NGCMBKFFGJK(::System::String* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOLPBHDHPOO_NGCMBKFFGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOLPBHDHPOO_NGCMBKFFGJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ECAFPCNLOFC = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ECAFPCNLOFC { static constexpr ::std::uintptr_t rva = 0x175E0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECAFPCNLOFC"; using Fn = Fn_ECAFPCNLOFC; };
    ::System::Void ECAFPCNLOFC(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOLPBHDHPOO_ECAFPCNLOFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOLPBHDHPOO_ECAFPCNLOFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKJOBKHJBEH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JKJOBKHJBEH { static constexpr ::std::uintptr_t rva = 0x175E1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKJOBKHJBEH"; using Fn = Fn_JKJOBKHJBEH; };
    ::System::Void JKJOBKHJBEH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOLPBHDHPOO_JKJOBKHJBEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOLPBHDHPOO_JKJOBKHJBEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNGMBBEIKPF = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_KNGMBBEIKPF { static constexpr ::std::uintptr_t rva = 0x175E11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNGMBBEIKPF"; using Fn = Fn_KNGMBBEIKPF; };
    ::System::Void KNGMBBEIKPF(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOLPBHDHPOO_KNGMBBEIKPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOLPBHDHPOO_KNGMBBEIKPF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OGFFGHMOPMG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OGFFGHMOPMG { static constexpr ::std::uintptr_t rva = 0x175E1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGFFGHMOPMG"; using Fn = Fn_OGFFGHMOPMG; };
    ::System::Void OGFFGHMOPMG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOLPBHDHPOO_OGFFGHMOPMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOLPBHDHPOO_OGFFGHMOPMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOLPBHDHPOO) == 0x10, "GOLPBHDHPOO size mismatch");
UNITYSDK_DIAG_POP
