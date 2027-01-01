#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOHKGHGNKGE_CTOR_OFFSET UNITYSDK_OFFSET(0x175D9290)
#define GOHKGHGNKGE_KLPAIOIAGCM_OFFSET UNITYSDK_OFFSET(0x175D83E0)
#define GOHKGHGNKGE_CKHNBOCCJLK_OFFSET UNITYSDK_OFFSET(0x175D8880)
#define GOHKGHGNKGE_MOLJGHEOFMA_OFFSET UNITYSDK_OFFSET(0x175D8970)
#define GOHKGHGNKGE_MCMJNBKJINP_OFFSET UNITYSDK_OFFSET(0x175D8E40)
#define GOHKGHGNKGE_HDBKOLAEEOJ_OFFSET UNITYSDK_OFFSET(0x175D8F40)
#define GOHKGHGNKGE_JDGKCCAOLKJ_OFFSET UNITYSDK_OFFSET(0x175D9030)
#define GOHKGHGNKGE_NCBDLJKNGHK_OFFSET UNITYSDK_OFFSET(0x175D91C0)
#define GOHKGHGNKGE_OOPKEHIFKHM_OFFSET UNITYSDK_OFFSET(0x175D87E0)
#define GOHKGHGNKGE_NBDJHMBBDGD_OFFSET UNITYSDK_OFFSET(0x175D8D90)

namespace offsets {
struct GOHKGHGNKGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58854u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMFJJCIDECA = 0x10u;
    static constexpr ::std::size_t kField_OEFCCNOANPG = 0x18u;
    static constexpr ::std::size_t kField_DFFCIHEFNGG = 0x20u;
    static constexpr ::std::size_t kField_JJDFKGPAJOM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D9290u;
    static constexpr ::std::uintptr_t kRva_KLPAIOIAGCM = 0x175D83E0u;
    static constexpr ::std::uintptr_t kRva_CKHNBOCCJLK = 0x175D8880u;
    static constexpr ::std::uintptr_t kRva_MOLJGHEOFMA = 0x175D8970u;
    static constexpr ::std::uintptr_t kRva_MCMJNBKJINP = 0x175D8E40u;
    static constexpr ::std::uintptr_t kRva_HDBKOLAEEOJ = 0x175D8F40u;
    static constexpr ::std::uintptr_t kRva_JDGKCCAOLKJ = 0x175D9030u;
    static constexpr ::std::uintptr_t kRva_NCBDLJKNGHK = 0x175D91C0u;
    static constexpr ::std::uintptr_t kRva_OOPKEHIFKHM = 0x175D87E0u;
    static constexpr ::std::uintptr_t kRva_NBDJHMBBDGD = 0x175D8D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOHKGHGNKGE_TypeDefinitionIndex = 58854u;
#pragma pack(push, 1)
class GOHKGHGNKGE : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::EntityColliderHeightCameraConfig*>* DMFJJCIDECA; // 0x10
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::KFELGAIGHAP*>*>* OEFCCNOANPG; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::TaskListTemplate*>* DFFCIHEFNGG; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::EntityColliderHeightCameraConfig*, ::Il2CppList<::KFELGAIGHAP*>*>* JJDFKGPAJOM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHKGHGNKGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHKGHGNKGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLPAIOIAGCM = ::KFELGAIGHAP* (*)(void*, ::RPG::GameCore::TaskContext*, ::System::Single, const ::MethodInfo*);
    struct Hook_KLPAIOIAGCM { static constexpr ::std::uintptr_t rva = 0x175D83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLPAIOIAGCM"; using Fn = Fn_KLPAIOIAGCM; };
    ::KFELGAIGHAP* KLPAIOIAGCM(::RPG::GameCore::TaskContext* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHKGHGNKGE_KLPAIOIAGCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(void*, ::RPG::GameCore::TaskContext*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHKGHGNKGE_KLPAIOIAGCM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CKHNBOCCJLK = ::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CKHNBOCCJLK { static constexpr ::std::uintptr_t rva = 0x175D8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKHNBOCCJLK"; using Fn = Fn_CKHNBOCCJLK; };
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* CKHNBOCCJLK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHKGHGNKGE_CKHNBOCCJLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHKGHGNKGE_CKHNBOCCJLK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOLJGHEOFMA = ::KFELGAIGHAP* (*)(void*, ::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*);
    struct Hook_MOLJGHEOFMA { static constexpr ::std::uintptr_t rva = 0x175D8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOLJGHEOFMA"; using Fn = Fn_MOLJGHEOFMA; };
    ::KFELGAIGHAP* MOLJGHEOFMA(::RPG::GameCore::TaskContext* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHKGHGNKGE_MOLJGHEOFMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(void*, ::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHKGHGNKGE_MOLJGHEOFMA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MCMJNBKJINP = ::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MCMJNBKJINP { static constexpr ::std::uintptr_t rva = 0x175D8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCMJNBKJINP"; using Fn = Fn_MCMJNBKJINP; };
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* MCMJNBKJINP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHKGHGNKGE_MCMJNBKJINP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHKGHGNKGE_MCMJNBKJINP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDBKOLAEEOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDBKOLAEEOJ { static constexpr ::std::uintptr_t rva = 0x175D8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDBKOLAEEOJ"; using Fn = Fn_HDBKOLAEEOJ; };
    ::System::Void HDBKOLAEEOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHKGHGNKGE_HDBKOLAEEOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHKGHGNKGE_HDBKOLAEEOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDGKCCAOLKJ = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskListTemplate*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_JDGKCCAOLKJ { static constexpr ::std::uintptr_t rva = 0x175D9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDGKCCAOLKJ"; using Fn = Fn_JDGKCCAOLKJ; };
    ::System::Void JDGKCCAOLKJ(::Il2CppArray<::RPG::GameCore::TaskListTemplate*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHKGHGNKGE_JDGKCCAOLKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskListTemplate*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHKGHGNKGE_JDGKCCAOLKJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NCBDLJKNGHK = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskListTemplate*>*, const ::MethodInfo*);
    struct Hook_NCBDLJKNGHK { static constexpr ::std::uintptr_t rva = 0x175D91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCBDLJKNGHK"; using Fn = Fn_NCBDLJKNGHK; };
    ::System::Void NCBDLJKNGHK(::Il2CppArray<::RPG::GameCore::TaskListTemplate*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHKGHGNKGE_NCBDLJKNGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskListTemplate*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHKGHGNKGE_NCBDLJKNGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOPKEHIFKHM = ::RPG::GameCore::EntityColliderHeightCameraConfig* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OOPKEHIFKHM { static constexpr ::std::uintptr_t rva = 0x175D87E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOPKEHIFKHM"; using Fn = Fn_OOPKEHIFKHM; };
    ::RPG::GameCore::EntityColliderHeightCameraConfig* OOPKEHIFKHM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHKGHGNKGE_OOPKEHIFKHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityColliderHeightCameraConfig* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHKGHGNKGE_OOPKEHIFKHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBDJHMBBDGD = ::RPG::GameCore::TaskListTemplate* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NBDJHMBBDGD { static constexpr ::std::uintptr_t rva = 0x175D8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBDJHMBBDGD"; using Fn = Fn_NBDJHMBBDGD; };
    ::RPG::GameCore::TaskListTemplate* NBDJHMBBDGD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHKGHGNKGE_NBDJHMBBDGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskListTemplate* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHKGHGNKGE_NBDJHMBBDGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOHKGHGNKGE) == 0x30, "GOHKGHGNKGE size mismatch");
static_assert(offsetof(GOHKGHGNKGE, DMFJJCIDECA) == 0x10, "GOHKGHGNKGE.DMFJJCIDECA offset mismatch");
static_assert(offsetof(GOHKGHGNKGE, OEFCCNOANPG) == 0x18, "GOHKGHGNKGE.OEFCCNOANPG offset mismatch");
static_assert(offsetof(GOHKGHGNKGE, DFFCIHEFNGG) == 0x20, "GOHKGHGNKGE.DFFCIHEFNGG offset mismatch");
static_assert(offsetof(GOHKGHGNKGE, JJDFKGPAJOM) == 0x28, "GOHKGHGNKGE.JJDFKGPAJOM offset mismatch");
UNITYSDK_DIAG_POP
