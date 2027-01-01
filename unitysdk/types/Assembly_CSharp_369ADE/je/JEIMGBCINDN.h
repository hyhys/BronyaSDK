#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEIMGBCINDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC056640)
#define JEIMGBCINDN_MBOMDOAMNHP_OFFSET UNITYSDK_OFFSET(0xC056580)
#define JEIMGBCINDN_KHKDHMEPCOD_OFFSET UNITYSDK_OFFSET(0xC0565C0)
#define JEIMGBCINDN_GFKBECOKJGJ_OFFSET UNITYSDK_OFFSET(0xC056600)

namespace offsets {
struct JEIMGBCINDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71835u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC056640u;
    static constexpr ::std::uintptr_t kRva_MBOMDOAMNHP = 0xC056580u;
    static constexpr int kSlot_MBOMDOAMNHP = 4;
    static constexpr ::std::uintptr_t kRva_KHKDHMEPCOD = 0xC0565C0u;
    static constexpr int kSlot_KHKDHMEPCOD = 5;
    static constexpr ::std::uintptr_t kRva_GFKBECOKJGJ = 0xC056600u;
    static constexpr int kSlot_GFKBECOKJGJ = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEIMGBCINDN_TypeDefinitionIndex = 71835u;
#pragma pack(push, 1)
class JEIMGBCINDN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC056640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIMGBCINDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIMGBCINDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBOMDOAMNHP = ::RPG::Client::EInflateIntent (*)(void*, const ::MethodInfo*);
    struct Hook_MBOMDOAMNHP { static constexpr ::std::uintptr_t rva = 0xC056580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MBOMDOAMNHP"; using Fn = Fn_MBOMDOAMNHP; };
    ::RPG::Client::EInflateIntent MBOMDOAMNHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIMGBCINDN_MBOMDOAMNHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EInflateIntent (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIMGBCINDN_MBOMDOAMNHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EInflateIntent CallVirtual_MBOMDOAMNHP() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EInflateIntent>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHKDHMEPCOD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KHKDHMEPCOD { static constexpr ::std::uintptr_t rva = 0xC0565C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KHKDHMEPCOD"; using Fn = Fn_KHKDHMEPCOD; };
    ::System::Boolean KHKDHMEPCOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIMGBCINDN_KHKDHMEPCOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIMGBCINDN_KHKDHMEPCOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KHKDHMEPCOD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GFKBECOKJGJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GFKBECOKJGJ { static constexpr ::std::uintptr_t rva = 0xC056600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GFKBECOKJGJ"; using Fn = Fn_GFKBECOKJGJ; };
    ::System::Boolean GFKBECOKJGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIMGBCINDN_GFKBECOKJGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIMGBCINDN_GFKBECOKJGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GFKBECOKJGJ() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEIMGBCINDN) == 0x10, "JEIMGBCINDN size mismatch");
UNITYSDK_DIAG_POP
