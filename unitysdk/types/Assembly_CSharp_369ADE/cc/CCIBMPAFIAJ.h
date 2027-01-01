#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCIBMPAFIAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD7EAF40)
#define CCIBMPAFIAJ_GOKNKIJGKIA_OFFSET UNITYSDK_OFFSET(0xD7EA610)

namespace offsets {
struct CCIBMPAFIAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67899u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7EAF40u;
    static constexpr ::std::uintptr_t kRva_GOKNKIJGKIA = 0xD7EA610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCIBMPAFIAJ_TypeDefinitionIndex = 67899u;
#pragma pack(push, 1)
class CCIBMPAFIAJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7EAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCIBMPAFIAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCIBMPAFIAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOKNKIJGKIA = ::RPG::Client::GridFightPreparationPendingAction* (*)(::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_GOKNKIJGKIA { static constexpr ::std::uintptr_t rva = 0xD7EA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOKNKIJGKIA"; using Fn = Fn_GOKNKIJGKIA; };
    static ::RPG::Client::GridFightPreparationPendingAction* GOKNKIJGKIA(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCIBMPAFIAJ_GOKNKIJGKIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPreparationPendingAction* (*)(::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCIBMPAFIAJ_GOKNKIJGKIA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCIBMPAFIAJ) == 0x10, "CCIBMPAFIAJ size mismatch");
UNITYSDK_DIAG_POP
