#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPHFNHGAPLD_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9B630)
#define MPHFNHGAPLD_GETNODEICON_OFFSET UNITYSDK_OFFSET(0xCA9B5F0)

namespace offsets {
struct MPHFNHGAPLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78728u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCDDMEAANPH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9B630u;
    static constexpr ::std::uintptr_t kRva_GetNodeIcon = 0xCA9B5F0u;
    static constexpr int kSlot_GetNodeIcon = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPHFNHGAPLD_TypeDefinitionIndex = 78728u;
#pragma pack(push, 1)
class MPHFNHGAPLD : public ::Il2CppObject {
public:
    ::System::String* FCDDMEAANPH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveNodeType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHFNHGAPLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHFNHGAPLD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNodeIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNodeIcon { static constexpr ::std::uintptr_t rva = 0xCA9B5F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetNodeIcon"; using Fn = Fn_GetNodeIcon; };
    ::System::String* GetNodeIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHFNHGAPLD_GETNODEICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHFNHGAPLD_GETNODEICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetNodeIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPHFNHGAPLD) == 0x18, "MPHFNHGAPLD size mismatch");
static_assert(offsetof(MPHFNHGAPLD, FCDDMEAANPH) == 0x10, "MPHFNHGAPLD.FCDDMEAANPH offset mismatch");
UNITYSDK_DIAG_POP
