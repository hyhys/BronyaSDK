#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define BEAFCBALBOI_CTOR_OFFSET UNITYSDK_OFFSET(0xBEDB760)
#define BEAFCBALBOI_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xBEDB840)

namespace offsets {
struct BEAFCBALBOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61567u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNJKBPJIEFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEDB760u;
    static constexpr ::std::uintptr_t kRva_Transform = 0xBEDB840u;
    static constexpr int kSlot_Transform = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEAFCBALBOI_TypeDefinitionIndex = 61567u;
#pragma pack(push, 1)
class BEAFCBALBOI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::RPG::GameCore::StringHash GNJKBPJIEFI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TargetMapDynamicEntityParam*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEDB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TargetMapDynamicEntityParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFCBALBOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetMapDynamicEntityParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFCBALBOI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Transform = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Transform { static constexpr ::std::uintptr_t rva = 0xBEDB840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Transform"; using Fn = Fn_Transform; };
    ::System::Void Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAFCBALBOI_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAFCBALBOI_TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEAFCBALBOI) == 0x20, "BEAFCBALBOI size mismatch");
static_assert(offsetof(BEAFCBALBOI, GNJKBPJIEFI) == 0x18, "BEAFCBALBOI.GNJKBPJIEFI offset mismatch");
UNITYSDK_DIAG_POP
