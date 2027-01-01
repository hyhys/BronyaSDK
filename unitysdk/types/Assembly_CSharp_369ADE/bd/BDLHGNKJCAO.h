#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDLHGNKJCAO_CTOR_OFFSET UNITYSDK_OFFSET(0xBB37210)
#define BDLHGNKJCAO_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xBB37130)
#define BDLHGNKJCAO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB37290)
#define BDLHGNKJCAO_GINEJPKCMAN_OFFSET UNITYSDK_OFFSET(0xBB37330)
#define BDLHGNKJCAO_JEAMMEEKNKE_OFFSET UNITYSDK_OFFSET(0xBB37450)

namespace offsets {
struct BDLHGNKJCAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72664u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKEENOKCDGJ = 0x10u;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x4CEF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB37210u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xBB37130u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB37290u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GINEJPKCMAN = 0xBB37330u;
    static constexpr ::std::uintptr_t kRva_JEAMMEEKNKE = 0xBB37450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDLHGNKJCAO_TypeDefinitionIndex = 72664u;
#pragma pack(push, 1)
class BDLHGNKJCAO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::IRIFBXLodSizeConfig*>* JKEENOKCDGJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BDLHGNKJCAO** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::BDLHGNKJCAO**>(::Il2CppClass::GetStaticFieldFromIndex(BDLHGNKJCAO_TypeDefinitionIndex, 0x4CEF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB37210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLHGNKJCAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLHGNKJCAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::BDLHGNKJCAO* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xBB37130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::BDLHGNKJCAO* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLHGNKJCAO_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDLHGNKJCAO* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLHGNKJCAO_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB37290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLHGNKJCAO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLHGNKJCAO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GINEJPKCMAN = ::System::Void (*)(void*, ::RPG::GameCore::StageAutoGenConfig*, const ::MethodInfo*);
    struct Hook_GINEJPKCMAN { static constexpr ::std::uintptr_t rva = 0xBB37330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GINEJPKCMAN"; using Fn = Fn_GINEJPKCMAN; };
    ::System::Void GINEJPKCMAN(::RPG::GameCore::StageAutoGenConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLHGNKJCAO_GINEJPKCMAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageAutoGenConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLHGNKJCAO_GINEJPKCMAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEAMMEEKNKE = ::RPG::GameCore::IRIFBXLodSizeConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JEAMMEEKNKE { static constexpr ::std::uintptr_t rva = 0xBB37450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEAMMEEKNKE"; using Fn = Fn_JEAMMEEKNKE; };
    ::RPG::GameCore::IRIFBXLodSizeConfig* JEAMMEEKNKE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDLHGNKJCAO_JEAMMEEKNKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IRIFBXLodSizeConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDLHGNKJCAO_JEAMMEEKNKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDLHGNKJCAO) == 0x18, "BDLHGNKJCAO size mismatch");
static_assert(offsetof(BDLHGNKJCAO, JKEENOKCDGJ) == 0x10, "BDLHGNKJCAO.JKEENOKCDGJ offset mismatch");
UNITYSDK_DIAG_POP
