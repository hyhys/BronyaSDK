#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/PrefGroup.h"

#define PLEIHLCDBEP_CTOR_OFFSET UNITYSDK_OFFSET(0xD4443A0)
#define PLEIHLCDBEP_BLOMJLIEAKM_OFFSET UNITYSDK_OFFSET(0xD444420)
#define PLEIHLCDBEP_EFAAAKOHPGD_OFFSET UNITYSDK_OFFSET(0xD444480)
#define PLEIHLCDBEP_NPFFPEPPHEK_OFFSET UNITYSDK_OFFSET(0xD4445F0)
#define PLEIHLCDBEP_OCGHACHIHHD_OFFSET UNITYSDK_OFFSET(0xD4447F0)
#define PLEIHLCDBEP_ALCOMJAAIJI_OFFSET UNITYSDK_OFFSET(0xD4448A0)
#define PLEIHLCDBEP_JBCHPNJJBLE_OFFSET UNITYSDK_OFFSET(0xD444AC0)
#define PLEIHLCDBEP_AEBANJEAAOL_OFFSET UNITYSDK_OFFSET(0xD444B70)
#define PLEIHLCDBEP_CPGINJMLPOO_OFFSET UNITYSDK_OFFSET(0xD444550)

namespace offsets {
struct PLEIHLCDBEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61775u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4443A0u;
    static constexpr ::std::uintptr_t kRva_BLOMJLIEAKM = 0xD444420u;
    static constexpr ::std::uintptr_t kRva_EFAAAKOHPGD = 0xD444480u;
    static constexpr ::std::uintptr_t kRva_NPFFPEPPHEK = 0xD4445F0u;
    static constexpr ::std::uintptr_t kRva_OCGHACHIHHD = 0xD4447F0u;
    static constexpr ::std::uintptr_t kRva_ALCOMJAAIJI = 0xD4448A0u;
    static constexpr ::std::uintptr_t kRva_JBCHPNJJBLE = 0xD444AC0u;
    static constexpr ::std::uintptr_t kRva_AEBANJEAAOL = 0xD444B70u;
    static constexpr ::std::uintptr_t kRva_CPGINJMLPOO = 0xD444550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLEIHLCDBEP_TypeDefinitionIndex = 61775u;
#pragma pack(push, 1)
class PLEIHLCDBEP : public ::RPG::Client::PrefGroup {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4443A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEIHLCDBEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEIHLCDBEP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLOMJLIEAKM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BLOMJLIEAKM { static constexpr ::std::uintptr_t rva = 0xD444420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLOMJLIEAKM"; using Fn = Fn_BLOMJLIEAKM; };
    ::System::Boolean BLOMJLIEAKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEIHLCDBEP_BLOMJLIEAKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEIHLCDBEP_BLOMJLIEAKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFAAAKOHPGD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EFAAAKOHPGD { static constexpr ::std::uintptr_t rva = 0xD444480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFAAAKOHPGD"; using Fn = Fn_EFAAAKOHPGD; };
    ::System::Void EFAAAKOHPGD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEIHLCDBEP_EFAAAKOHPGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEIHLCDBEP_EFAAAKOHPGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPFFPEPPHEK = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NPFFPEPPHEK { static constexpr ::std::uintptr_t rva = 0xD4445F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPFFPEPPHEK"; using Fn = Fn_NPFFPEPPHEK; };
    ::System::Int32 NPFFPEPPHEK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEIHLCDBEP_NPFFPEPPHEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEIHLCDBEP_NPFFPEPPHEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCGHACHIHHD = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OCGHACHIHHD { static constexpr ::std::uintptr_t rva = 0xD4447F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCGHACHIHHD"; using Fn = Fn_OCGHACHIHHD; };
    ::System::Void OCGHACHIHHD(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEIHLCDBEP_OCGHACHIHHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEIHLCDBEP_OCGHACHIHHD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ALCOMJAAIJI = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ALCOMJAAIJI { static constexpr ::std::uintptr_t rva = 0xD4448A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALCOMJAAIJI"; using Fn = Fn_ALCOMJAAIJI; };
    ::System::Int32 ALCOMJAAIJI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEIHLCDBEP_ALCOMJAAIJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEIHLCDBEP_ALCOMJAAIJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBCHPNJJBLE = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JBCHPNJJBLE { static constexpr ::std::uintptr_t rva = 0xD444AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBCHPNJJBLE"; using Fn = Fn_JBCHPNJJBLE; };
    ::System::Void JBCHPNJJBLE(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEIHLCDBEP_JBCHPNJJBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEIHLCDBEP_JBCHPNJJBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AEBANJEAAOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEBANJEAAOL { static constexpr ::std::uintptr_t rva = 0xD444B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEBANJEAAOL"; using Fn = Fn_AEBANJEAAOL; };
    ::System::Void AEBANJEAAOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEIHLCDBEP_AEBANJEAAOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEIHLCDBEP_AEBANJEAAOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPGINJMLPOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPGINJMLPOO { static constexpr ::std::uintptr_t rva = 0xD444550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPGINJMLPOO"; using Fn = Fn_CPGINJMLPOO; };
    ::System::Void CPGINJMLPOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEIHLCDBEP_CPGINJMLPOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEIHLCDBEP_CPGINJMLPOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLEIHLCDBEP) == 0x20, "PLEIHLCDBEP size mismatch");
UNITYSDK_DIAG_POP
