#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHIFCNDKFLH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8531F0)
#define AHIFCNDKFLH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E853190)

namespace offsets {
struct AHIFCNDKFLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45117u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJNDKCMPMAO = 0x10u;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x18u;
    static constexpr ::std::size_t kField_ALFACIGNFJB = 0x1Cu;
    static constexpr ::std::size_t kField_EDCNKGHPHFC = 0x1Du;
    static constexpr ::std::size_t kField_PGCBHJLPHIF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8531F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E853190u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHIFCNDKFLH_TypeDefinitionIndex = 45117u;
#pragma pack(push, 1)
class AHIFCNDKFLH : public ::Il2CppObject {
public:
    ::System::String* PJNDKCMPMAO; // 0x10
    ::System::Int32 MNMHMECGDAK; // 0x18
    ::System::Boolean ALFACIGNFJB; // 0x1C
    ::System::Boolean EDCNKGHPHFC; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::Single PGCBHJLPHIF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8531F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIFCNDKFLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIFCNDKFLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E853190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIFCNDKFLH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIFCNDKFLH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHIFCNDKFLH) == 0x28, "AHIFCNDKFLH size mismatch");
static_assert(offsetof(AHIFCNDKFLH, PJNDKCMPMAO) == 0x10, "AHIFCNDKFLH.PJNDKCMPMAO offset mismatch");
static_assert(offsetof(AHIFCNDKFLH, MNMHMECGDAK) == 0x18, "AHIFCNDKFLH.MNMHMECGDAK offset mismatch");
static_assert(offsetof(AHIFCNDKFLH, ALFACIGNFJB) == 0x1C, "AHIFCNDKFLH.ALFACIGNFJB offset mismatch");
static_assert(offsetof(AHIFCNDKFLH, EDCNKGHPHFC) == 0x1D, "AHIFCNDKFLH.EDCNKGHPHFC offset mismatch");
static_assert(offsetof(AHIFCNDKFLH, PGCBHJLPHIF) == 0x20, "AHIFCNDKFLH.PGCBHJLPHIF offset mismatch");
UNITYSDK_DIAG_POP
