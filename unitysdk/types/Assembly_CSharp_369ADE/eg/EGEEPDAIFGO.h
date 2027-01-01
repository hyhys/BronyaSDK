#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bi/BindTimeRewindMultiControlType.h"

#define EGEEPDAIFGO_CTOR_OFFSET UNITYSDK_OFFSET(0x16303A40)
#define EGEEPDAIFGO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x16302E20)
#define EGEEPDAIFGO_GPEHBFDFLHB_OFFSET UNITYSDK_OFFSET(0x16302F70)
#define EGEEPDAIFGO_HPILNIEIPJI_OFFSET UNITYSDK_OFFSET(0x16303130)
#define EGEEPDAIFGO_CLEAR_OFFSET UNITYSDK_OFFSET(0x163039C0)

namespace offsets {
struct EGEEPDAIFGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63375u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGDLDFAHHMI = 0x10u;
    static constexpr ::std::size_t kField_FNKOAJJKJNC = 0x18u;
    static constexpr ::std::size_t kField_KBINOPCHKJC = 0x20u;
    static constexpr ::std::size_t kField_OMHNKKKKNID = 0x28u;
    static constexpr ::std::size_t kField_NMFFGLHFDDE = 0x30u;
    static constexpr ::std::size_t kField_GKEBDIGBODK = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16303A40u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x16302E20u;
    static constexpr ::std::uintptr_t kRva_GPEHBFDFLHB = 0x16302F70u;
    static constexpr ::std::uintptr_t kRva_HPILNIEIPJI = 0x16303130u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x163039C0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGEEPDAIFGO_TypeDefinitionIndex = 63375u;
#pragma pack(push, 1)
class EGEEPDAIFGO : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::EntityTimeRewindComponent*>* KGDLDFAHHMI; // 0x10
    ::RPG::GameCore::EntityTimeRewindComponent* FNKOAJJKJNC; // 0x18
    ::Il2CppList<::System::UInt32>* KBINOPCHKJC; // 0x20
    ::Il2CppObject* OMHNKKKKNID; // 0x28
    ::System::Int32 NMFFGLHFDDE; // 0x30
    ::RPG::GameCore::BindTimeRewindMultiControlType GKEBDIGBODK; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16303A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEEPDAIFGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEEPDAIFGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, ::Il2CppArray<::System::UInt32>*, ::RPG::GameCore::BindTimeRewindMultiControlType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x16302E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::EntityTimeRewindComponent* a1, ::Il2CppArray<::System::UInt32>* a2, ::RPG::GameCore::BindTimeRewindMultiControlType a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEEPDAIFGO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, ::Il2CppArray<::System::UInt32>*, ::RPG::GameCore::BindTimeRewindMultiControlType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEEPDAIFGO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GPEHBFDFLHB = ::System::Boolean (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GPEHBFDFLHB { static constexpr ::std::uintptr_t rva = 0x16302F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPEHBFDFLHB"; using Fn = Fn_GPEHBFDFLHB; };
    ::System::Boolean GPEHBFDFLHB(::RPG::GameCore::EntityTimeRewindComponent* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEEPDAIFGO_GPEHBFDFLHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEEPDAIFGO_GPEHBFDFLHB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HPILNIEIPJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPILNIEIPJI { static constexpr ::std::uintptr_t rva = 0x16303130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPILNIEIPJI"; using Fn = Fn_HPILNIEIPJI; };
    ::System::Void HPILNIEIPJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEEPDAIFGO_HPILNIEIPJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEEPDAIFGO_HPILNIEIPJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x163039C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEEPDAIFGO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEEPDAIFGO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGEEPDAIFGO) == 0x38, "EGEEPDAIFGO size mismatch");
static_assert(offsetof(EGEEPDAIFGO, KGDLDFAHHMI) == 0x10, "EGEEPDAIFGO.KGDLDFAHHMI offset mismatch");
static_assert(offsetof(EGEEPDAIFGO, FNKOAJJKJNC) == 0x18, "EGEEPDAIFGO.FNKOAJJKJNC offset mismatch");
static_assert(offsetof(EGEEPDAIFGO, KBINOPCHKJC) == 0x20, "EGEEPDAIFGO.KBINOPCHKJC offset mismatch");
static_assert(offsetof(EGEEPDAIFGO, OMHNKKKKNID) == 0x28, "EGEEPDAIFGO.OMHNKKKKNID offset mismatch");
static_assert(offsetof(EGEEPDAIFGO, NMFFGLHFDDE) == 0x30, "EGEEPDAIFGO.NMFFGLHFDDE offset mismatch");
static_assert(offsetof(EGEEPDAIFGO, GKEBDIGBODK) == 0x34, "EGEEPDAIFGO.GKEBDIGBODK offset mismatch");
UNITYSDK_DIAG_POP
