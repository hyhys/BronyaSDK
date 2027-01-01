#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/ContextObserver.h"

#define AMBEFGIAIEF_CTOR_OFFSET UNITYSDK_OFFSET(0x1708F880)
#define AMBEFGIAIEF_DEACTIVATE_OFFSET UNITYSDK_OFFSET(0x1708FA00)
#define AMBEFGIAIEF_ONENTITYCREATED_OFFSET UNITYSDK_OFFSET(0x1708FBA0)
#define AMBEFGIAIEF_AAJNAFJEDHB_OFFSET UNITYSDK_OFFSET(0x1708FF60)
#define AMBEFGIAIEF_LMJEFLLOHLP_OFFSET UNITYSDK_OFFSET(0x17090190)
#define AMBEFGIAIEF_EIPHEPNLNGA_OFFSET UNITYSDK_OFFSET(0x17090580)
#define AMBEFGIAIEF_JPAOABICEFP_OFFSET UNITYSDK_OFFSET(0x17090A10)
#define AMBEFGIAIEF_NPONPKJEJAO_OFFSET UNITYSDK_OFFSET(0x17090A90)
#define AMBEFGIAIEF_BIDDMADPNJB_OFFSET UNITYSDK_OFFSET(0x17090C20)

namespace offsets {
struct AMBEFGIAIEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80447u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x38u;
    static constexpr ::std::size_t kField_HIHDEEBFGIL = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1708F880u;
    static constexpr ::std::uintptr_t kRva_Deactivate = 0x1708FA00u;
    static constexpr int kSlot_Deactivate = 4;
    static constexpr ::std::uintptr_t kRva_onEntityCreated = 0x1708FBA0u;
    static constexpr int kSlot_onEntityCreated = 5;
    static constexpr ::std::uintptr_t kRva_AAJNAFJEDHB = 0x1708FF60u;
    static constexpr ::std::uintptr_t kRva_LMJEFLLOHLP = 0x17090190u;
    static constexpr ::std::uintptr_t kRva_EIPHEPNLNGA = 0x17090580u;
    static constexpr ::std::uintptr_t kRva_JPAOABICEFP = 0x17090A10u;
    static constexpr ::std::uintptr_t kRva_NPONPKJEJAO = 0x17090A90u;
    static constexpr ::std::uintptr_t kRva_BIDDMADPNJB = 0x17090C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMBEFGIAIEF_TypeDefinitionIndex = 80447u;
#pragma pack(push, 1)
class AMBEFGIAIEF : public ::Entitas::VisualDebugging::Unity::ContextObserver {
public:
    ::EFODGECFLLC* EEFMDEHLLFI; // 0x38
    ::Il2CppDictionary<::Entitas::IEntity*, ::Entitas::VisualDebugging::Unity::EntityBehaviour*>* HIHDEEBFGIL; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1708F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Entitas::IContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBEFGIAIEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBEFGIAIEF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Deactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Deactivate { static constexpr ::std::uintptr_t rva = 0x1708FA00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Deactivate"; using Fn = Fn_Deactivate; };
    ::System::Void Deactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBEFGIAIEF_DEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBEFGIAIEF_DEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Deactivate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_onEntityCreated = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_onEntityCreated { static constexpr ::std::uintptr_t rva = 0x1708FBA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "onEntityCreated"; using Fn = Fn_onEntityCreated; };
    ::System::Void onEntityCreated(::Entitas::IContext* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBEFGIAIEF_ONENTITYCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBEFGIAIEF_ONENTITYCREATED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_onEntityCreated(::Entitas::IContext* a1, ::Entitas::IEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_AAJNAFJEDHB = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_AAJNAFJEDHB { static constexpr ::std::uintptr_t rva = 0x1708FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJNAFJEDHB"; using Fn = Fn_AAJNAFJEDHB; };
    ::System::Void AAJNAFJEDHB(::Entitas::IContext* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBEFGIAIEF_AAJNAFJEDHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBEFGIAIEF_AAJNAFJEDHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LMJEFLLOHLP = ::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_LMJEFLLOHLP { static constexpr ::std::uintptr_t rva = 0x17090190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMJEFLLOHLP"; using Fn = Fn_LMJEFLLOHLP; };
    ::System::Void LMJEFLLOHLP(::Entitas::IEntity* a1, ::System::Int32 a2, ::Entitas::IComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBEFGIAIEF_LMJEFLLOHLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBEFGIAIEF_LMJEFLLOHLP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EIPHEPNLNGA = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_EIPHEPNLNGA { static constexpr ::std::uintptr_t rva = 0x17090580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIPHEPNLNGA"; using Fn = Fn_EIPHEPNLNGA; };
    ::System::Void EIPHEPNLNGA(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBEFGIAIEF_EIPHEPNLNGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBEFGIAIEF_EIPHEPNLNGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPAOABICEFP = ::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_JPAOABICEFP { static constexpr ::std::uintptr_t rva = 0x17090A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPAOABICEFP"; using Fn = Fn_JPAOABICEFP; };
    ::System::Void JPAOABICEFP(::Entitas::IEntity* a1, ::System::Int32 a2, ::Entitas::IComponent* a3, ::Entitas::IComponent* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBEFGIAIEF_JPAOABICEFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBEFGIAIEF_JPAOABICEFP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NPONPKJEJAO = ::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_NPONPKJEJAO { static constexpr ::std::uintptr_t rva = 0x17090A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPONPKJEJAO"; using Fn = Fn_NPONPKJEJAO; };
    ::System::Void NPONPKJEJAO(::Entitas::IEntity* a1, ::System::Int32 a2, ::Entitas::IComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBEFGIAIEF_NPONPKJEJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBEFGIAIEF_NPONPKJEJAO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BIDDMADPNJB = ::RPG::Client::LittleGame::FiveDim::FiveDimEntityBehaviour* (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_BIDDMADPNJB { static constexpr ::std::uintptr_t rva = 0x17090C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIDDMADPNJB"; using Fn = Fn_BIDDMADPNJB; };
    ::RPG::Client::LittleGame::FiveDim::FiveDimEntityBehaviour* BIDDMADPNJB(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBEFGIAIEF_BIDDMADPNJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimEntityBehaviour* (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBEFGIAIEF_BIDDMADPNJB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMBEFGIAIEF) == 0x48, "AMBEFGIAIEF size mismatch");
static_assert(offsetof(AMBEFGIAIEF, EEFMDEHLLFI) == 0x38, "AMBEFGIAIEF.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(AMBEFGIAIEF, HIHDEEBFGIL) == 0x40, "AMBEFGIAIEF.HIHDEEBFGIL offset mismatch");
UNITYSDK_DIAG_POP
