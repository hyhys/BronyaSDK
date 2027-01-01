#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fp/FPBBBGGNCIF.h"

#define GHEIBFPLAEM_CTOR_OFFSET UNITYSDK_OFFSET(0x174A6070)
#define GHEIBFPLAEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x174A6370)
#define GHEIBFPLAEM_DOFHJHJBDJD_OFFSET UNITYSDK_OFFSET(0x174A6080)
#define GHEIBFPLAEM_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0x174A6190)

namespace offsets {
struct GHEIBFPLAEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51768u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x60EE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174A6070u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x174A6370u;
    static constexpr ::std::uintptr_t kRva_DOFHJHJBDJD = 0x174A6080u;
    static constexpr int kSlot_DOFHJHJBDJD = 4;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0x174A6190u;
    static constexpr int kSlot_JDEKJLHMPLG = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHEIBFPLAEM_TypeDefinitionIndex = 51768u;
#pragma pack(push, 1)
class GHEIBFPLAEM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GHEIBFPLAEM** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::GHEIBFPLAEM**>(::Il2CppClass::GetStaticFieldFromIndex(GHEIBFPLAEM_TypeDefinitionIndex, 0x60EE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174A6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEIBFPLAEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEIBFPLAEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x174A6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEIBFPLAEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEIBFPLAEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DOFHJHJBDJD = ::System::Int32 (*)(void*, ::RPG::Client::ListView*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DOFHJHJBDJD { static constexpr ::std::uintptr_t rva = 0x174A6080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DOFHJHJBDJD"; using Fn = Fn_DOFHJHJBDJD; };
    ::System::Int32 DOFHJHJBDJD(::RPG::Client::ListView* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEIBFPLAEM_DOFHJHJBDJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ListView*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEIBFPLAEM_DOFHJHJBDJD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_DOFHJHJBDJD(::RPG::Client::ListView* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_JDEKJLHMPLG = ::System::IDisposable* (*)(void*, ::Sofa::BaseSofaControl*, ::Il2CppObject*, ::FPBBBGGNCIF, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0x174A6190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::IDisposable* JDEKJLHMPLG(::Sofa::BaseSofaControl* a1, ::Il2CppObject* a2, ::FPBBBGGNCIF a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHEIBFPLAEM_JDEKJLHMPLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Sofa::BaseSofaControl*, ::Il2CppObject*, ::FPBBBGGNCIF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHEIBFPLAEM_JDEKJLHMPLG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_JDEKJLHMPLG(::Sofa::BaseSofaControl* a1, ::Il2CppObject* a2, ::FPBBBGGNCIF a3) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHEIBFPLAEM) == 0x10, "GHEIBFPLAEM size mismatch");
UNITYSDK_DIAG_POP
