#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJEKDIMGHDL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E854100)
#define AJEKDIMGHDL_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1E853FB0)
#define AJEKDIMGHDL_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E854050)

namespace offsets {
struct AJEKDIMGHDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43733u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKCIMDHIBMO = 0x10u;
    static constexpr ::std::size_t kField_DMNFNMPHFGE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E854100u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1E853FB0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E854050u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJEKDIMGHDL_TypeDefinitionIndex = 43733u;
#pragma pack(push, 1)
class AJEKDIMGHDL : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* NKCIMDHIBMO; // 0x10
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*>* DMNFNMPHFGE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E854100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEKDIMGHDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEKDIMGHDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1E853FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEKDIMGHDL_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEKDIMGHDL_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E854050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEKDIMGHDL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEKDIMGHDL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJEKDIMGHDL) == 0x20, "AJEKDIMGHDL size mismatch");
static_assert(offsetof(AJEKDIMGHDL, NKCIMDHIBMO) == 0x10, "AJEKDIMGHDL.NKCIMDHIBMO offset mismatch");
static_assert(offsetof(AJEKDIMGHDL, DMNFNMPHFGE) == 0x18, "AJEKDIMGHDL.DMNFNMPHFGE offset mismatch");
UNITYSDK_DIAG_POP
