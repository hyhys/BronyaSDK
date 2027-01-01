#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDPDIJNCGIG_CTOR_OFFSET UNITYSDK_OFFSET(0xBB409D0)
#define BDPDIJNCGIG_KEOKEELBKHI_OFFSET UNITYSDK_OFFSET(0xBB40AA0)
#define BDPDIJNCGIG_MNJOCIFNCFK_OFFSET UNITYSDK_OFFSET(0xBB40AE0)
#define BDPDIJNCGIG_LODMENCNEJM_OFFSET UNITYSDK_OFFSET(0xBB40B20)
#define BDPDIJNCGIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBB40B70)

namespace offsets {
struct BDPDIJNCGIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61684u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x10u;
    static constexpr ::std::size_t kField_IAEBDHNKLOD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB409D0u;
    static constexpr ::std::uintptr_t kRva_KEOKEELBKHI = 0xBB40AA0u;
    static constexpr int kSlot_KEOKEELBKHI = 5;
    static constexpr ::std::uintptr_t kRva_MNJOCIFNCFK = 0xBB40AE0u;
    static constexpr int kSlot_MNJOCIFNCFK = 4;
    static constexpr ::std::uintptr_t kRva_LODMENCNEJM = 0xBB40B20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xBB40B70u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDPDIJNCGIG_TypeDefinitionIndex = 61684u;
#pragma pack(push, 1)
class BDPDIJNCGIG : public ::Il2CppObject {
public:
    ::RPG::Client::UIController* OGOFNHAGOPO; // 0x10
    ::System::Boolean IAEBDHNKLOD; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB409D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPDIJNCGIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPDIJNCGIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEOKEELBKHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEOKEELBKHI { static constexpr ::std::uintptr_t rva = 0xBB40AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KEOKEELBKHI"; using Fn = Fn_KEOKEELBKHI; };
    ::System::Boolean KEOKEELBKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPDIJNCGIG_KEOKEELBKHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPDIJNCGIG_KEOKEELBKHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KEOKEELBKHI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MNJOCIFNCFK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNJOCIFNCFK { static constexpr ::std::uintptr_t rva = 0xBB40AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNJOCIFNCFK"; using Fn = Fn_MNJOCIFNCFK; };
    ::System::Boolean MNJOCIFNCFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPDIJNCGIG_MNJOCIFNCFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPDIJNCGIG_MNJOCIFNCFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MNJOCIFNCFK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LODMENCNEJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LODMENCNEJM { static constexpr ::std::uintptr_t rva = 0xBB40B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LODMENCNEJM"; using Fn = Fn_LODMENCNEJM; };
    ::System::Void LODMENCNEJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPDIJNCGIG_LODMENCNEJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPDIJNCGIG_LODMENCNEJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xBB40B70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPDIJNCGIG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPDIJNCGIG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDPDIJNCGIG) == 0x20, "BDPDIJNCGIG size mismatch");
static_assert(offsetof(BDPDIJNCGIG, OGOFNHAGOPO) == 0x10, "BDPDIJNCGIG.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(BDPDIJNCGIG, IAEBDHNKLOD) == 0x18, "BDPDIJNCGIG.IAEBDHNKLOD offset mismatch");
UNITYSDK_DIAG_POP
