#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLHBDBIPIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x17551D30)
#define GLHBDBIPIAL_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17551D50)
#define GLHBDBIPIAL_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x175528A0)
#define GLHBDBIPIAL_IJOLENBNDDC_OFFSET UNITYSDK_OFFSET(0x17552830)

namespace offsets {
struct GLHBDBIPIAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80847u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17551D30u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17551D50u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x175528A0u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_IJOLENBNDDC = 0x17552830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLHBDBIPIAL_TypeDefinitionIndex = 80847u;
#pragma pack(push, 1)
class GLHBDBIPIAL : public ::Il2CppObject {
public:
    ::PGBLBOJBDGG* EEFMDEHLLFI; // 0x10
    ::BNLHGENFEHG* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17551D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BNLHGENFEHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHBDBIPIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHBDBIPIAL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17551D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHBDBIPIAL_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHBDBIPIAL_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x175528A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHBDBIPIAL_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHBDBIPIAL_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IJOLENBNDDC = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_IJOLENBNDDC { static constexpr ::std::uintptr_t rva = 0x17552830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJOLENBNDDC"; using Fn = Fn_IJOLENBNDDC; };
    ::System::Void IJOLENBNDDC(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHBDBIPIAL_IJOLENBNDDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHBDBIPIAL_IJOLENBNDDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLHBDBIPIAL) == 0x20, "GLHBDBIPIAL size mismatch");
static_assert(offsetof(GLHBDBIPIAL, EEFMDEHLLFI) == 0x10, "GLHBDBIPIAL.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GLHBDBIPIAL, PDENFEFCAGN) == 0x18, "GLHBDBIPIAL.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
