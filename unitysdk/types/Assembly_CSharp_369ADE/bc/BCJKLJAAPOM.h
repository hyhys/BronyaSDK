#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCJKLJAAPOM_CTOR_OFFSET UNITYSDK_OFFSET(0xBB0D490)
#define BCJKLJAAPOM_OCJGEGMPLIC_OFFSET UNITYSDK_OFFSET(0xBB0CFF0)
#define BCJKLJAAPOM_LJFBNBDBFMG_OFFSET UNITYSDK_OFFSET(0xBB0D190)
#define BCJKLJAAPOM_ELKFFEIOGDN_OFFSET UNITYSDK_OFFSET(0xBB0D230)
#define BCJKLJAAPOM_KLBBJGPFJCF_OFFSET UNITYSDK_OFFSET(0xBB0D2F0)

namespace offsets {
struct BCJKLJAAPOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71408u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB0D490u;
    static constexpr ::std::uintptr_t kRva_OCJGEGMPLIC = 0xBB0CFF0u;
    static constexpr int kSlot_OCJGEGMPLIC = 4;
    static constexpr ::std::uintptr_t kRva_LJFBNBDBFMG = 0xBB0D190u;
    static constexpr int kSlot_LJFBNBDBFMG = 5;
    static constexpr ::std::uintptr_t kRva_ELKFFEIOGDN = 0xBB0D230u;
    static constexpr int kSlot_ELKFFEIOGDN = 6;
    static constexpr ::std::uintptr_t kRva_KLBBJGPFJCF = 0xBB0D2F0u;
    static constexpr int kSlot_KLBBJGPFJCF = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCJKLJAAPOM_TypeDefinitionIndex = 71408u;
#pragma pack(push, 1)
class BCJKLJAAPOM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB0D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJKLJAAPOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJKLJAAPOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCJGEGMPLIC = ::System::Int32 (*)(void*, ::System::Int64, ::System::Double, ::System::Action*, const ::MethodInfo*);
    struct Hook_OCJGEGMPLIC { static constexpr ::std::uintptr_t rva = 0xBB0CFF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OCJGEGMPLIC"; using Fn = Fn_OCJGEGMPLIC; };
    ::System::Int32 OCJGEGMPLIC(::System::Int64 a1, ::System::Double a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJKLJAAPOM_OCJGEGMPLIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int64, ::System::Double, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJKLJAAPOM_OCJGEGMPLIC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_OCJGEGMPLIC(::System::Int64 a1, ::System::Double a2, ::System::Action* a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_LJFBNBDBFMG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LJFBNBDBFMG { static constexpr ::std::uintptr_t rva = 0xBB0D190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LJFBNBDBFMG"; using Fn = Fn_LJFBNBDBFMG; };
    ::System::Void LJFBNBDBFMG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJKLJAAPOM_LJFBNBDBFMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJKLJAAPOM_LJFBNBDBFMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJFBNBDBFMG(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ELKFFEIOGDN = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ELKFFEIOGDN { static constexpr ::std::uintptr_t rva = 0xBB0D230u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ELKFFEIOGDN"; using Fn = Fn_ELKFFEIOGDN; };
    ::System::Boolean ELKFFEIOGDN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJKLJAAPOM_ELKFFEIOGDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJKLJAAPOM_ELKFFEIOGDN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ELKFFEIOGDN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KLBBJGPFJCF = ::System::Int32 (*)(void*, ::System::Int64, ::System::Action*, const ::MethodInfo*);
    struct Hook_KLBBJGPFJCF { static constexpr ::std::uintptr_t rva = 0xBB0D2F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KLBBJGPFJCF"; using Fn = Fn_KLBBJGPFJCF; };
    ::System::Int32 KLBBJGPFJCF(::System::Int64 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJKLJAAPOM_KLBBJGPFJCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int64, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJKLJAAPOM_KLBBJGPFJCF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_KLBBJGPFJCF(::System::Int64 a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCJKLJAAPOM) == 0x10, "BCJKLJAAPOM size mismatch");
UNITYSDK_DIAG_POP
