#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_SIGNALCURVEPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E56A0)
#define RPG_CLIENT_SIGNALCURVEPOOL_GET_CURRENTSCENEPOOL_OFFSET UNITYSDK_OFFSET(0xF4E4910)
#define RPG_CLIENT_SIGNALCURVEPOOL_SET_CURRENTSCENEPOOL_OFFSET UNITYSDK_OFFSET(0xF4E4920)
#define RPG_CLIENT_SIGNALCURVEPOOL_MJFGGPECBFH_OFFSET UNITYSDK_OFFSET(0xF4E4930)
#define RPG_CLIENT_SIGNALCURVEPOOL_FDLNNFAHFEL_OFFSET UNITYSDK_OFFSET(0xF4E4990)
#define RPG_CLIENT_SIGNALCURVEPOOL_FLOJLKBNODP_OFFSET UNITYSDK_OFFSET(0xF4E4F70)
#define RPG_CLIENT_SIGNALCURVEPOOL_AGMBDMMJCHK_OFFSET UNITYSDK_OFFSET(0xF4E5120)
#define RPG_CLIENT_SIGNALCURVEPOOL_KOIAEJMLCGJ_OFFSET UNITYSDK_OFFSET(0xF4E51C0)
#define RPG_CLIENT_SIGNALCURVEPOOL_DOFOPFKGAFD_OFFSET UNITYSDK_OFFSET(0xF4E5250)
#define RPG_CLIENT_SIGNALCURVEPOOL_MKCAFPIDJAB_OFFSET UNITYSDK_OFFSET(0xF4E52E0)
#define RPG_CLIENT_SIGNALCURVEPOOL_HBOEBCDMLPC_OFFSET UNITYSDK_OFFSET(0xF4E5370)
#define RPG_CLIENT_SIGNALCURVEPOOL_COLBLNDIOGN_OFFSET UNITYSDK_OFFSET(0xF4E5410)
#define RPG_CLIENT_SIGNALCURVEPOOL_DJKMCNIOEKG_OFFSET UNITYSDK_OFFSET(0xF4E5600)
#define RPG_CLIENT_SIGNALCURVEPOOL_FJHMMMLKOFF_OFFSET UNITYSDK_OFFSET(0xF4E4BA0)

namespace RPG::Client {
namespace offsets {
struct SignalCurvePool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74149u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__curves = 0x18u;
    static constexpr ::std::size_t kField__idToEntry = 0x20u;
    static constexpr ::std::size_t kField__nextId = 0x28u;
    static constexpr ::std::uint32_t kStatic__currentScenePool = 0xC970u;
    static constexpr ::std::uint32_t kStatic__instance = 0xC978u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E56A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentScenePool = 0xF4E4910u;
    static constexpr ::std::uintptr_t kRva_set_CurrentScenePool = 0xF4E4920u;
    static constexpr ::std::uintptr_t kRva_MJFGGPECBFH = 0xF4E4930u;
    static constexpr ::std::uintptr_t kRva_FDLNNFAHFEL = 0xF4E4990u;
    static constexpr ::std::uintptr_t kRva_FLOJLKBNODP = 0xF4E4F70u;
    static constexpr ::std::uintptr_t kRva_AGMBDMMJCHK = 0xF4E5120u;
    static constexpr ::std::uintptr_t kRva_KOIAEJMLCGJ = 0xF4E51C0u;
    static constexpr ::std::uintptr_t kRva_DOFOPFKGAFD = 0xF4E5250u;
    static constexpr ::std::uintptr_t kRva_MKCAFPIDJAB = 0xF4E52E0u;
    static constexpr ::std::uintptr_t kRva_HBOEBCDMLPC = 0xF4E5370u;
    static constexpr ::std::uintptr_t kRva_COLBLNDIOGN = 0xF4E5410u;
    static constexpr ::std::uintptr_t kRva_DJKMCNIOEKG = 0xF4E5600u;
    static constexpr ::std::uintptr_t kRva_FJHMMMLKOFF = 0xF4E4BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SignalCurvePool_TypeDefinitionIndex = 74149u;
#pragma pack(push, 1)
class SignalCurvePool : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::RPG::Client::SignalCurvePoolEntry*>* _curves; // 0x18
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::SignalCurvePoolEntry*>* _idToEntry; // 0x20
    ::System::Int32 _nextId; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::SignalCurvePool** StaticGet__currentScenePool() noexcept {
        return reinterpret_cast<::RPG::Client::SignalCurvePool**>(::Il2CppClass::GetStaticFieldFromIndex(SignalCurvePool_TypeDefinitionIndex, 0xC970u));
    }
    [[nodiscard]] static ::RPG::Client::SignalCurvePool** StaticGet__instance() noexcept {
        return reinterpret_cast<::RPG::Client::SignalCurvePool**>(::Il2CppClass::GetStaticFieldFromIndex(SignalCurvePool_TypeDefinitionIndex, 0xC978u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALCURVEPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALCURVEPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentScenePool = ::RPG::Client::SignalCurvePool* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentScenePool { static constexpr ::std::uintptr_t rva = 0xF4E4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentScenePool"; using Fn = Fn_get_CurrentScenePool; };
    static ::RPG::Client::SignalCurvePool* get_CurrentScenePool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALCURVEPOOL_GET_CURRENTSCENEPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SignalCurvePool* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALCURVEPOOL_GET_CURRENTSCENEPOOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CurrentScenePool = ::System::Void (*)(::RPG::Client::SignalCurvePool*, const ::MethodInfo*);
    struct Hook_set_CurrentScenePool { static constexpr ::std::uintptr_t rva = 0xF4E4920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentScenePool"; using Fn = Fn_set_CurrentScenePool; };
    static ::System::Void set_CurrentScenePool(::RPG::Client::SignalCurvePool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALCURVEPOOL_SET_CURRENTSCENEPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::SignalCurvePool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALCURVEPOOL_SET_CURRENTSCENEPOOL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MJFGGPECBFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJFGGPECBFH { static constexpr ::std::uintptr_t rva = 0xF4E4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJFGGPECBFH"; using Fn = Fn_MJFGGPECBFH; };
    ::System::Void MJFGGPECBFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALCURVEPOOL_MJFGGPECBFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALCURVEPOOL_MJFGGPECBFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDLNNFAHFEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDLNNFAHFEL { static constexpr ::std::uintptr_t rva = 0xF4E4990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDLNNFAHFEL"; using Fn = Fn_FDLNNFAHFEL; };
    ::System::Void FDLNNFAHFEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALCURVEPOOL_FDLNNFAHFEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALCURVEPOOL_FDLNNFAHFEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLOJLKBNODP = ::System::Int32 (*)(void*, ::System::String*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_FLOJLKBNODP { static constexpr ::std::uintptr_t rva = 0xF4E4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLOJLKBNODP"; using Fn = Fn_FLOJLKBNODP; };
    ::System::Int32 FLOJLKBNODP(::System::String* a1, ::UnityEngine::AnimationCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALCURVEPOOL_FLOJLKBNODP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALCURVEPOOL_FLOJLKBNODP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AGMBDMMJCHK = ::UnityEngine::AnimationCurve* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AGMBDMMJCHK { static constexpr ::std::uintptr_t rva = 0xF4E5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGMBDMMJCHK"; using Fn = Fn_AGMBDMMJCHK; };
    ::UnityEngine::AnimationCurve* AGMBDMMJCHK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALCURVEPOOL_AGMBDMMJCHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALCURVEPOOL_AGMBDMMJCHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOIAEJMLCGJ = ::RPG::Client::SignalCurvePoolEntry* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KOIAEJMLCGJ { static constexpr ::std::uintptr_t rva = 0xF4E51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOIAEJMLCGJ"; using Fn = Fn_KOIAEJMLCGJ; };
    ::RPG::Client::SignalCurvePoolEntry* KOIAEJMLCGJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALCURVEPOOL_KOIAEJMLCGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SignalCurvePoolEntry* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALCURVEPOOL_KOIAEJMLCGJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOFOPFKGAFD = ::Il2CppList<::RPG::Client::SignalCurvePoolEntry*>* (*)(void*, const ::MethodInfo*);
    struct Hook_DOFOPFKGAFD { static constexpr ::std::uintptr_t rva = 0xF4E5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFOPFKGAFD"; using Fn = Fn_DOFOPFKGAFD; };
    ::Il2CppList<::RPG::Client::SignalCurvePoolEntry*>* DOFOPFKGAFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALCURVEPOOL_DOFOPFKGAFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SignalCurvePoolEntry*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALCURVEPOOL_DOFOPFKGAFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKCAFPIDJAB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MKCAFPIDJAB { static constexpr ::std::uintptr_t rva = 0xF4E52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKCAFPIDJAB"; using Fn = Fn_MKCAFPIDJAB; };
    ::System::Void MKCAFPIDJAB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALCURVEPOOL_MKCAFPIDJAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALCURVEPOOL_MKCAFPIDJAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBOEBCDMLPC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HBOEBCDMLPC { static constexpr ::std::uintptr_t rva = 0xF4E5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOEBCDMLPC"; using Fn = Fn_HBOEBCDMLPC; };
    ::System::Void HBOEBCDMLPC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALCURVEPOOL_HBOEBCDMLPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALCURVEPOOL_HBOEBCDMLPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COLBLNDIOGN = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_COLBLNDIOGN { static constexpr ::std::uintptr_t rva = 0xF4E5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COLBLNDIOGN"; using Fn = Fn_COLBLNDIOGN; };
    ::System::Boolean COLBLNDIOGN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALCURVEPOOL_COLBLNDIOGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALCURVEPOOL_COLBLNDIOGN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJKMCNIOEKG = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_DJKMCNIOEKG { static constexpr ::std::uintptr_t rva = 0xF4E5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJKMCNIOEKG"; using Fn = Fn_DJKMCNIOEKG; };
    ::System::Boolean DJKMCNIOEKG(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALCURVEPOOL_DJKMCNIOEKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALCURVEPOOL_DJKMCNIOEKG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FJHMMMLKOFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJHMMMLKOFF { static constexpr ::std::uintptr_t rva = 0xF4E4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJHMMMLKOFF"; using Fn = Fn_FJHMMMLKOFF; };
    ::System::Void FJHMMMLKOFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALCURVEPOOL_FJHMMMLKOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALCURVEPOOL_FJHMMMLKOFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SignalCurvePool) == 0x30, "SignalCurvePool size mismatch");
static_assert(offsetof(SignalCurvePool, _curves) == 0x18, "SignalCurvePool._curves offset mismatch");
static_assert(offsetof(SignalCurvePool, _idToEntry) == 0x20, "SignalCurvePool._idToEntry offset mismatch");
static_assert(offsetof(SignalCurvePool, _nextId) == 0x28, "SignalCurvePool._nextId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
