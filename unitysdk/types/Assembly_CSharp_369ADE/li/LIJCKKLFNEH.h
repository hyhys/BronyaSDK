#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIJCKKLFNEH_CTOR_OFFSET UNITYSDK_OFFSET(0xC6CCA70)
#define LIJCKKLFNEH_BJANGKANEGD_OFFSET UNITYSDK_OFFSET(0xC6CCAC0)
#define LIJCKKLFNEH_GMHLBOJBALB_OFFSET UNITYSDK_OFFSET(0xC6CCBD0)
#define LIJCKKLFNEH_IOMJIGEGLLE_OFFSET UNITYSDK_OFFSET(0xC6CCB90)

namespace offsets {
struct LIJCKKLFNEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61835u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMHOLKLMDKL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6CCA70u;
    static constexpr ::std::uintptr_t kRva_BJANGKANEGD = 0xC6CCAC0u;
    static constexpr int kSlot_BJANGKANEGD = 4;
    static constexpr ::std::uintptr_t kRva_GMHLBOJBALB = 0xC6CCBD0u;
    static constexpr int kSlot_GMHLBOJBALB = 5;
    static constexpr ::std::uintptr_t kRva_IOMJIGEGLLE = 0xC6CCB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIJCKKLFNEH_TypeDefinitionIndex = 61835u;
#pragma pack(push, 1)
class LIJCKKLFNEH : public ::Il2CppObject {
public:
    ::RPG::Client::LuaSystem* AMHOLKLMDKL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LuaSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6CCA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LuaSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJCKKLFNEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LuaSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJCKKLFNEH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJANGKANEGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BJANGKANEGD { static constexpr ::std::uintptr_t rva = 0xC6CCAC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BJANGKANEGD"; using Fn = Fn_BJANGKANEGD; };
    ::System::Boolean BJANGKANEGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJCKKLFNEH_BJANGKANEGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJCKKLFNEH_BJANGKANEGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BJANGKANEGD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GMHLBOJBALB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GMHLBOJBALB { static constexpr ::std::uintptr_t rva = 0xC6CCBD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GMHLBOJBALB"; using Fn = Fn_GMHLBOJBALB; };
    ::System::String* GMHLBOJBALB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJCKKLFNEH_GMHLBOJBALB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJCKKLFNEH_GMHLBOJBALB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GMHLBOJBALB() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IOMJIGEGLLE = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IOMJIGEGLLE { static constexpr ::std::uintptr_t rva = 0xC6CCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOMJIGEGLLE"; using Fn = Fn_IOMJIGEGLLE; };
    static ::System::Boolean IOMJIGEGLLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJCKKLFNEH_IOMJIGEGLLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJCKKLFNEH_IOMJIGEGLLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIJCKKLFNEH) == 0x18, "LIJCKKLFNEH size mismatch");
static_assert(offsetof(LIJCKKLFNEH, AMHOLKLMDKL) == 0x10, "LIJCKKLFNEH.AMHOLKLMDKL offset mismatch");
UNITYSDK_DIAG_POP
