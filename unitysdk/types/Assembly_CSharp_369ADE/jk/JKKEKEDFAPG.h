#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKKEKEDFAPG_CTOR_OFFSET UNITYSDK_OFFSET(0xC134060)
#define JKKEKEDFAPG_IKPMMBEIGOE_OFFSET UNITYSDK_OFFSET(0xC134070)
#define JKKEKEDFAPG_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xC134200)
#define JKKEKEDFAPG_FNLIECLOPKO_OFFSET UNITYSDK_OFFSET(0xC1343F0)
#define JKKEKEDFAPG_PJFIIACHCDC_OFFSET UNITYSDK_OFFSET(0xC1344F0)
#define JKKEKEDFAPG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC134610)

namespace offsets {
struct JKKEKEDFAPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81459u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC134060u;
    static constexpr ::std::uintptr_t kRva_IKPMMBEIGOE = 0xC134070u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0xC134200u;
    static constexpr ::std::uintptr_t kRva_FNLIECLOPKO = 0xC1343F0u;
    static constexpr ::std::uintptr_t kRva_PJFIIACHCDC = 0xC1344F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC134610u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKKEKEDFAPG_TypeDefinitionIndex = 81459u;
#pragma pack(push, 1)
class JKKEKEDFAPG : public ::Il2CppObject {
public:
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x10
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC134060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JMHHBMNIJJB* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKKEKEDFAPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKKEKEDFAPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IKPMMBEIGOE = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*);
    struct Hook_IKPMMBEIGOE { static constexpr ::std::uintptr_t rva = 0xC134070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKPMMBEIGOE"; using Fn = Fn_IKPMMBEIGOE; };
    ::System::Void IKPMMBEIGOE(::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKKEKEDFAPG_IKPMMBEIGOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKKEKEDFAPG_IKPMMBEIGOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::LPHINGPIEAJ* (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0xC134200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::LPHINGPIEAJ* JDEKJLHMPLG(::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKKEKEDFAPG_JDEKJLHMPLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKKEKEDFAPG_JDEKJLHMPLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNLIECLOPKO = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView*, const ::MethodInfo*);
    struct Hook_FNLIECLOPKO { static constexpr ::std::uintptr_t rva = 0xC1343F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNLIECLOPKO"; using Fn = Fn_FNLIECLOPKO; };
    ::System::Void FNLIECLOPKO(::LPHINGPIEAJ* a1, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKKEKEDFAPG_FNLIECLOPKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKKEKEDFAPG_FNLIECLOPKO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJFIIACHCDC = ::System::Void (*)(::Il2CppList<::AJDCLALCDLJ*>*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView*, const ::MethodInfo*);
    struct Hook_PJFIIACHCDC { static constexpr ::std::uintptr_t rva = 0xC1344F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJFIIACHCDC"; using Fn = Fn_PJFIIACHCDC; };
    static ::System::Void PJFIIACHCDC(::Il2CppList<::AJDCLALCDLJ*>* a1, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKKEKEDFAPG_PJFIIACHCDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::AJDCLALCDLJ*>*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKKEKEDFAPG_PJFIIACHCDC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC134610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKKEKEDFAPG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKKEKEDFAPG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKKEKEDFAPG) == 0x20, "JKKEKEDFAPG size mismatch");
static_assert(offsetof(JKKEKEDFAPG, EEFMDEHLLFI) == 0x10, "JKKEKEDFAPG.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JKKEKEDFAPG, PDENFEFCAGN) == 0x18, "JKKEKEDFAPG.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
