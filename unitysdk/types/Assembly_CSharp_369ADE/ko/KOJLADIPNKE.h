#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOJLADIPNKE_CTOR_OFFSET UNITYSDK_OFFSET(0xC5015B0)
#define KOJLADIPNKE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5023D0)
#define KOJLADIPNKE_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xC502580)

namespace offsets {
struct KOJLADIPNKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72438u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFDJNPHEGPP = 0x10u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x20u;
    static constexpr ::std::size_t kField_HEEOMILPFJK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5015B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5023D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xC502580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOJLADIPNKE_TypeDefinitionIndex = 72438u;
#pragma pack(push, 1)
class KOJLADIPNKE : public ::Il2CppObject {
public:
    using CCELMOKFJPG = ::KOJLADIPNKE__CCELMOKFJPG;
    using MDONIKFENBO = ::KOJLADIPNKE__MDONIKFENBO;
    ::Il2CppArray<::KOJLADIPNKE__CCELMOKFJPG*>* AFDJNPHEGPP; // 0x10
    ::RPG::GameCore::LevelPedestrianV2ExtendFreeStyleConfig* IGHAHBNLIJA; // 0x18
    ::PEELDCHBLJK* FLMODBLFAGD; // 0x20
    ::Il2CppList<::KOJLADIPNKE__CCELMOKFJPG*>* HEEOMILPFJK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PEELDCHBLJK*, ::RPG::GameCore::LevelPedestrianV2ExtendFreeStyleConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5015B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PEELDCHBLJK* a1, ::RPG::GameCore::LevelPedestrianV2ExtendFreeStyleConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJLADIPNKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEELDCHBLJK*, ::RPG::GameCore::LevelPedestrianV2ExtendFreeStyleConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJLADIPNKE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5023D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJLADIPNKE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJLADIPNKE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::KFJIPJHCHJA*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xC502580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::KFJIPJHCHJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJLADIPNKE_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFJIPJHCHJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJLADIPNKE_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOJLADIPNKE) == 0x30, "KOJLADIPNKE size mismatch");
static_assert(offsetof(KOJLADIPNKE, AFDJNPHEGPP) == 0x10, "KOJLADIPNKE.AFDJNPHEGPP offset mismatch");
static_assert(offsetof(KOJLADIPNKE, IGHAHBNLIJA) == 0x18, "KOJLADIPNKE.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(KOJLADIPNKE, FLMODBLFAGD) == 0x20, "KOJLADIPNKE.FLMODBLFAGD offset mismatch");
static_assert(offsetof(KOJLADIPNKE, HEEOMILPFJK) == 0x28, "KOJLADIPNKE.HEEOMILPFJK offset mismatch");
UNITYSDK_DIAG_POP
