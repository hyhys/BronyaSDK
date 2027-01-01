#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNOCOHFFHCP.h"

#define IONBAHLIGMI_CTOR_OFFSET UNITYSDK_OFFSET(0xBF19700)
#define IONBAHLIGMI_GET_ICONID_OFFSET UNITYSDK_OFFSET(0xBF19640)

namespace offsets {
struct IONBAHLIGMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63183u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF19700u;
    static constexpr ::std::uintptr_t kRva_get_IconID = 0xBF19640u;
    static constexpr int kSlot_get_IconID = 33;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IONBAHLIGMI_TypeDefinitionIndex = 63183u;
#pragma pack(push, 1)
class IONBAHLIGMI : public ::JNOCOHFFHCP {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF19700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PropComponent* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONBAHLIGMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONBAHLIGMI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IconID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconID { static constexpr ::std::uintptr_t rva = 0xBF19640u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_IconID"; using Fn = Fn_get_IconID; };
    ::System::UInt32 get_IconID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONBAHLIGMI_GET_ICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONBAHLIGMI_GET_ICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_IconID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IONBAHLIGMI) == 0x58, "IONBAHLIGMI size mismatch");
UNITYSDK_DIAG_POP
