#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEHPKBDBMKB_CTOR_OFFSET UNITYSDK_OFFSET(0xCBDB250)
#define NEHPKBDBMKB_MIFJNPKACOB_OFFSET UNITYSDK_OFFSET(0xCBDB030)
#define NEHPKBDBMKB_LHAGPJMHADB_OFFSET UNITYSDK_OFFSET(0xCBDB110)
#define NEHPKBDBMKB_HFJHOJHENID_OFFSET UNITYSDK_OFFSET(0xCBDB200)
#define NEHPKBDBMKB_JPEIGJGPLOA_OFFSET UNITYSDK_OFFSET(0xCBDB170)

namespace offsets {
struct NEHPKBDBMKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76272u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBDB250u;
    static constexpr ::std::uintptr_t kRva_MIFJNPKACOB = 0xCBDB030u;
    static constexpr int kSlot_MIFJNPKACOB = 4;
    static constexpr ::std::uintptr_t kRva_LHAGPJMHADB = 0xCBDB110u;
    static constexpr ::std::uintptr_t kRva_HFJHOJHENID = 0xCBDB200u;
    static constexpr ::std::uintptr_t kRva_JPEIGJGPLOA = 0xCBDB170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEHPKBDBMKB_TypeDefinitionIndex = 76272u;
#pragma pack(push, 1)
class NEHPKBDBMKB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBDB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEHPKBDBMKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEHPKBDBMKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIFJNPKACOB = ::System::Boolean (*)(void*, ::System::Char, ::System::Char*, const ::MethodInfo*);
    struct Hook_MIFJNPKACOB { static constexpr ::std::uintptr_t rva = 0xCBDB030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MIFJNPKACOB"; using Fn = Fn_MIFJNPKACOB; };
    ::System::Boolean MIFJNPKACOB(::System::Char a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEHPKBDBMKB_MIFJNPKACOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEHPKBDBMKB_MIFJNPKACOB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MIFJNPKACOB(::System::Char a1, ::System::Char* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_LHAGPJMHADB = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_LHAGPJMHADB { static constexpr ::std::uintptr_t rva = 0xCBDB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHAGPJMHADB"; using Fn = Fn_LHAGPJMHADB; };
    ::System::Boolean LHAGPJMHADB(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEHPKBDBMKB_LHAGPJMHADB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEHPKBDBMKB_LHAGPJMHADB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFJHOJHENID = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_HFJHOJHENID { static constexpr ::std::uintptr_t rva = 0xCBDB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFJHOJHENID"; using Fn = Fn_HFJHOJHENID; };
    ::System::Boolean HFJHOJHENID(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEHPKBDBMKB_HFJHOJHENID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEHPKBDBMKB_HFJHOJHENID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPEIGJGPLOA = ::System::Char (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_JPEIGJGPLOA { static constexpr ::std::uintptr_t rva = 0xCBDB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPEIGJGPLOA"; using Fn = Fn_JPEIGJGPLOA; };
    ::System::Char JPEIGJGPLOA(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEHPKBDBMKB_JPEIGJGPLOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEHPKBDBMKB_JPEIGJGPLOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEHPKBDBMKB) == 0x10, "NEHPKBDBMKB size mismatch");
UNITYSDK_DIAG_POP
