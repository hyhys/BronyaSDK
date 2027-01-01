#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCHGGJGGAKM_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F0F50)
#define LCHGGJGGAKM_CCTOR_OFFSET UNITYSDK_OFFSET(0xC5F0FD0)
#define LCHGGJGGAKM_OHLBBCBKLHN_OFFSET UNITYSDK_OFFSET(0xC5F0C30)
#define LCHGGJGGAKM_OOLBMLIDOOJ_OFFSET UNITYSDK_OFFSET(0xC5F0D00)
#define LCHGGJGGAKM_ENDDOOAMEFP_OFFSET UNITYSDK_OFFSET(0xC5F0E20)

namespace offsets {
struct LCHGGJGGAKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68800u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNIDKBCKFMD = 0x10u;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x269E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F0F50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC5F0FD0u;
    static constexpr ::std::uintptr_t kRva_OHLBBCBKLHN = 0xC5F0C30u;
    static constexpr int kSlot_OHLBBCBKLHN = 4;
    static constexpr ::std::uintptr_t kRva_OOLBMLIDOOJ = 0xC5F0D00u;
    static constexpr int kSlot_OOLBMLIDOOJ = 5;
    static constexpr ::std::uintptr_t kRva_ENDDOOAMEFP = 0xC5F0E20u;
    static constexpr int kSlot_ENDDOOAMEFP = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCHGGJGGAKM_TypeDefinitionIndex = 68800u;
#pragma pack(push, 1)
class LCHGGJGGAKM : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::LCHGGJGGAKM__u_u_c_u_DisplayClass1_0;
    ::Il2CppDictionary<::System::Action*, ::RPG::Client::NotifyHandler*>* GNIDKBCKFMD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LCHGGJGGAKM** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::LCHGGJGGAKM**>(::Il2CppClass::GetStaticFieldFromIndex(LCHGGJGGAKM_TypeDefinitionIndex, 0x269E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F0F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCHGGJGGAKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCHGGJGGAKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC5F0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCHGGJGGAKM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCHGGJGGAKM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OHLBBCBKLHN = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OHLBBCBKLHN { static constexpr ::std::uintptr_t rva = 0xC5F0C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OHLBBCBKLHN"; using Fn = Fn_OHLBBCBKLHN; };
    ::System::UInt32 OHLBBCBKLHN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCHGGJGGAKM_OHLBBCBKLHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCHGGJGGAKM_OHLBBCBKLHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_OHLBBCBKLHN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OOLBMLIDOOJ = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OOLBMLIDOOJ { static constexpr ::std::uintptr_t rva = 0xC5F0D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OOLBMLIDOOJ"; using Fn = Fn_OOLBMLIDOOJ; };
    ::System::Void OOLBMLIDOOJ(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCHGGJGGAKM_OOLBMLIDOOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCHGGJGGAKM_OOLBMLIDOOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OOLBMLIDOOJ(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ENDDOOAMEFP = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ENDDOOAMEFP { static constexpr ::std::uintptr_t rva = 0xC5F0E20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ENDDOOAMEFP"; using Fn = Fn_ENDDOOAMEFP; };
    ::System::Void ENDDOOAMEFP(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCHGGJGGAKM_ENDDOOAMEFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCHGGJGGAKM_ENDDOOAMEFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ENDDOOAMEFP(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCHGGJGGAKM) == 0x18, "LCHGGJGGAKM size mismatch");
static_assert(offsetof(LCHGGJGGAKM, GNIDKBCKFMD) == 0x10, "LCHGGJGGAKM.GNIDKBCKFMD offset mismatch");
UNITYSDK_DIAG_POP
