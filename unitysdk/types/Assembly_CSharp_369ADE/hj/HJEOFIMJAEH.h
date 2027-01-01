#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJEOFIMJAEH_CTOR_OFFSET UNITYSDK_OFFSET(0x177EB320)
#define HJEOFIMJAEH_FAECKOBFFHC_OFFSET UNITYSDK_OFFSET(0x177EB330)
#define HJEOFIMJAEH_EGDOKPOEBAN_OFFSET UNITYSDK_OFFSET(0x177EB430)
#define HJEOFIMJAEH_MHPBMOILMNG_OFFSET UNITYSDK_OFFSET(0x177EB440)

namespace offsets {
struct HJEOFIMJAEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57309u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177EB320u;
    static constexpr ::std::uintptr_t kRva_FAECKOBFFHC = 0x177EB330u;
    static constexpr int kSlot_FAECKOBFFHC = 4;
    static constexpr ::std::uintptr_t kRva_EGDOKPOEBAN = 0x177EB430u;
    static constexpr int kSlot_EGDOKPOEBAN = 6;
    static constexpr ::std::uintptr_t kRva_MHPBMOILMNG = 0x177EB440u;
    static constexpr int kSlot_MHPBMOILMNG = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJEOFIMJAEH_TypeDefinitionIndex = 57309u;
#pragma pack(push, 1)
class HJEOFIMJAEH : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177EB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJEOFIMJAEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJEOFIMJAEH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAECKOBFFHC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FAECKOBFFHC { static constexpr ::std::uintptr_t rva = 0x177EB330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FAECKOBFFHC"; using Fn = Fn_FAECKOBFFHC; };
    ::System::UInt32 FAECKOBFFHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJEOFIMJAEH_FAECKOBFFHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJEOFIMJAEH_FAECKOBFFHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_FAECKOBFFHC() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EGDOKPOEBAN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EGDOKPOEBAN { static constexpr ::std::uintptr_t rva = 0x177EB430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EGDOKPOEBAN"; using Fn = Fn_EGDOKPOEBAN; };
    ::System::Boolean EGDOKPOEBAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJEOFIMJAEH_EGDOKPOEBAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJEOFIMJAEH_EGDOKPOEBAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EGDOKPOEBAN() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MHPBMOILMNG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MHPBMOILMNG { static constexpr ::std::uintptr_t rva = 0x177EB440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MHPBMOILMNG"; using Fn = Fn_MHPBMOILMNG; };
    ::System::String* MHPBMOILMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJEOFIMJAEH_MHPBMOILMNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJEOFIMJAEH_MHPBMOILMNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MHPBMOILMNG() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJEOFIMJAEH) == 0x18, "HJEOFIMJAEH size mismatch");
static_assert(offsetof(HJEOFIMJAEH, GGKGFABFGFE) == 0x10, "HJEOFIMJAEH.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
