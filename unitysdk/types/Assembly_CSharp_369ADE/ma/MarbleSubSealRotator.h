#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MARBLESUBSEALROTATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xCAA5340)
#define MARBLESUBSEALROTATOR_INIT_OFFSET UNITYSDK_OFFSET(0xCAA4A20)
#define MARBLESUBSEALROTATOR_CLEAR_OFFSET UNITYSDK_OFFSET(0xCAA51D0)
#define MARBLESUBSEALROTATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xCAA5220)
#define MARBLESUBSEALROTATOR_ONGCOOOIAND_OFFSET UNITYSDK_OFFSET(0xCAA4BC0)
#define MARBLESUBSEALROTATOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCAA52A0)
#define MARBLESUBSEALROTATOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCAA52F0)

namespace offsets {
struct MarbleSubSealRotator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49010u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_centerObject = 0x18u;
    static constexpr ::std::size_t kField_rotationSpeed = 0x20u;
    static constexpr ::std::size_t kField_clockwise = 0x24u;
    static constexpr ::std::size_t kField_rotateTarget = 0x28u;
    static constexpr ::std::size_t kField_CFJENBNHIKE = 0x30u;
    static constexpr ::std::size_t kField_ABEDOCADBIK = 0x40u;
    static constexpr ::std::size_t kField_DBAHJNANIOG = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAA5340u;
    static constexpr ::std::uintptr_t kRva_Init = 0xCAA4A20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCAA51D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xCAA5220u;
    static constexpr ::std::uintptr_t kRva_ONGCOOOIAND = 0xCAA4BC0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xCAA52A0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xCAA52F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleSubSealRotator_TypeDefinitionIndex = 49010u;
#pragma pack(push, 1)
class MarbleSubSealRotator : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* centerObject; // 0x18
    ::System::Single rotationSpeed; // 0x20
    ::System::Boolean clockwise; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::Transform* rotateTarget; // 0x28
    ::UnityEngine::Quaternion CFJENBNHIKE; // 0x30
    ::UnityEngine::Vector3 ABEDOCADBIK; // 0x40
    ::System::Boolean DBAHJNANIOG; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAA5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLESUBSEALROTATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLESUBSEALROTATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xCAA4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLESUBSEALROTATOR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLESUBSEALROTATOR_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCAA51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLESUBSEALROTATOR_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLESUBSEALROTATOR_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xCAA5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLESUBSEALROTATOR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLESUBSEALROTATOR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONGCOOOIAND = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ONGCOOOIAND { static constexpr ::std::uintptr_t rva = 0xCAA4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONGCOOOIAND"; using Fn = Fn_ONGCOOOIAND; };
    ::System::Void ONGCOOOIAND(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLESUBSEALROTATOR_ONGCOOOIAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLESUBSEALROTATOR_ONGCOOOIAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xCAA52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLESUBSEALROTATOR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLESUBSEALROTATOR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xCAA52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLESUBSEALROTATOR_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLESUBSEALROTATOR_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleSubSealRotator) == 0x50, "MarbleSubSealRotator size mismatch");
static_assert(offsetof(MarbleSubSealRotator, centerObject) == 0x18, "MarbleSubSealRotator.centerObject offset mismatch");
static_assert(offsetof(MarbleSubSealRotator, rotationSpeed) == 0x20, "MarbleSubSealRotator.rotationSpeed offset mismatch");
static_assert(offsetof(MarbleSubSealRotator, clockwise) == 0x24, "MarbleSubSealRotator.clockwise offset mismatch");
static_assert(offsetof(MarbleSubSealRotator, rotateTarget) == 0x28, "MarbleSubSealRotator.rotateTarget offset mismatch");
static_assert(offsetof(MarbleSubSealRotator, CFJENBNHIKE) == 0x30, "MarbleSubSealRotator.CFJENBNHIKE offset mismatch");
static_assert(offsetof(MarbleSubSealRotator, ABEDOCADBIK) == 0x40, "MarbleSubSealRotator.ABEDOCADBIK offset mismatch");
static_assert(offsetof(MarbleSubSealRotator, DBAHJNANIOG) == 0x4C, "MarbleSubSealRotator.DBAHJNANIOG offset mismatch");
UNITYSDK_DIAG_POP
