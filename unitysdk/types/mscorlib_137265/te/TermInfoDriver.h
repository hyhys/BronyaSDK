#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/ConsoleColor.h"
#include "unitysdk/types/mscorlib_137265/co/ConsoleKeyInfo.h"

#define SYSTEM_TERMINFODRIVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0CD850)
#define SYSTEM_TERMINFODRIVER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0D59D0)
#define SYSTEM_TERMINFODRIVER_TRYTERMINFODIR_OFFSET UNITYSDK_OFFSET(0x1E0CD280)
#define SYSTEM_TERMINFODRIVER_SEARCHTERMINFO_OFFSET UNITYSDK_OFFSET(0x1E0CD460)
#define SYSTEM_TERMINFODRIVER_WRITECONSOLE_OFFSET UNITYSDK_OFFSET(0x1E0CD7B0)
#define SYSTEM_TERMINFODRIVER_GET_INITIALIZED_OFFSET UNITYSDK_OFFSET(0x1E0CE110)
#define SYSTEM_TERMINFODRIVER_INIT_OFFSET UNITYSDK_OFFSET(0x1E0CE120)
#define SYSTEM_TERMINFODRIVER_INCREMENTX_OFFSET UNITYSDK_OFFSET(0x1E0CED00)
#define SYSTEM_TERMINFODRIVER_WRITESPECIALKEY_OFFSET UNITYSDK_OFFSET(0x1E0CEE10)
#define SYSTEM_TERMINFODRIVER_WRITESPECIALKEY_OFFSET_2 UNITYSDK_OFFSET(0x1E0CF390)
#define SYSTEM_TERMINFODRIVER_ISSPECIALKEY_OFFSET UNITYSDK_OFFSET(0x1E0CF6F0)
#define SYSTEM_TERMINFODRIVER_ISSPECIALKEY_OFFSET_2 UNITYSDK_OFFSET(0x1E0CF7E0)
#define SYSTEM_TERMINFODRIVER_GETCURSORPOSITION_OFFSET UNITYSDK_OFFSET(0x1E0CEBE0)
#define SYSTEM_TERMINFODRIVER_CHECKWINDOWDIMENSIONS_OFFSET UNITYSDK_OFFSET(0x1E0CFA20)
#define SYSTEM_TERMINFODRIVER_GET_WINDOWHEIGHT_OFFSET UNITYSDK_OFFSET(0x1E0CEDE0)
#define SYSTEM_TERMINFODRIVER_GET_WINDOWWIDTH_OFFSET UNITYSDK_OFFSET(0x1E0CEDB0)
#define SYSTEM_TERMINFODRIVER_ADDTOBUFFER_OFFSET UNITYSDK_OFFSET(0x1E0CF970)
#define SYSTEM_TERMINFODRIVER_ADJUSTBUFFER_OFFSET UNITYSDK_OFFSET(0x1E0CFCC0)
#define SYSTEM_TERMINFODRIVER_CREATEKEYINFOFROMINT_OFFSET UNITYSDK_OFFSET(0x1E0CF520)
#define SYSTEM_TERMINFODRIVER_GETKEYFROMBUFFER_OFFSET UNITYSDK_OFFSET(0x1E0CFCF0)
#define SYSTEM_TERMINFODRIVER_READKEYINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E0D0390)
#define SYSTEM_TERMINFODRIVER_INPUTPENDING_OFFSET UNITYSDK_OFFSET(0x1E0D0940)
#define SYSTEM_TERMINFODRIVER_QUEUEECHO_OFFSET UNITYSDK_OFFSET(0x1E0D0980)
#define SYSTEM_TERMINFODRIVER_ECHO_OFFSET UNITYSDK_OFFSET(0x1E0D0AE0)
#define SYSTEM_TERMINFODRIVER_ECHOFLUSH_OFFSET UNITYSDK_OFFSET(0x1E0D0BF0)
#define SYSTEM_TERMINFODRIVER_READ_OFFSET UNITYSDK_OFFSET(0x1E0D0CB0)
#define SYSTEM_TERMINFODRIVER_READKEY_OFFSET UNITYSDK_OFFSET(0x1E0D1420)
#define SYSTEM_TERMINFODRIVER_READLINE_OFFSET UNITYSDK_OFFSET(0x1E0D1680)
#define SYSTEM_TERMINFODRIVER_READTOEND_OFFSET UNITYSDK_OFFSET(0x1E0D1C20)
#define SYSTEM_TERMINFODRIVER_READUNTILCONDITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E0D1690)
#define SYSTEM_TERMINFODRIVER_SETCURSORPOSITION_OFFSET UNITYSDK_OFFSET(0x1E0CF150)
#define SYSTEM_TERMINFODRIVER_CREATEKEYMAP_OFFSET UNITYSDK_OFFSET(0x1E0D1C30)
#define SYSTEM_TERMINFODRIVER_INITKEYS_OFFSET UNITYSDK_OFFSET(0x1E0D06F0)
#define SYSTEM_TERMINFODRIVER_ADDSTRINGMAPPING_OFFSET UNITYSDK_OFFSET(0x1E0D5880)

namespace System {
namespace offsets {
struct TermInfoDriver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 426u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_initLock = 0x10u;
    static constexpr ::std::size_t kField_csrInvisible = 0x18u;
    static constexpr ::std::size_t kField_bell = 0x20u;
    static constexpr ::std::size_t kField_keypadXmit = 0x28u;
    static constexpr ::std::size_t kField_keypadLocal = 0x30u;
    static constexpr ::std::size_t kField_term = 0x38u;
    static constexpr ::std::size_t kField_title = 0x40u;
    static constexpr ::std::size_t kField_csrVisible = 0x48u;
    static constexpr ::std::size_t kField_buffer = 0x50u;
    static constexpr ::std::size_t kField_echobuf = 0x58u;
    static constexpr ::std::size_t kField_control_characters = 0x60u;
    static constexpr ::std::size_t kField_origColors = 0x68u;
    static constexpr ::std::size_t kField_cursorAddress = 0x70u;
    static constexpr ::std::size_t kField_setfgcolor = 0x78u;
    static constexpr ::std::size_t kField_reader = 0x80u;
    static constexpr ::std::size_t kField_clear = 0x88u;
    static constexpr ::std::size_t kField_rootmap = 0x90u;
    static constexpr ::std::size_t kField_origPair = 0x98u;
    static constexpr ::std::size_t kField_stdout_ = 0xA0u;
    static constexpr ::std::size_t kField_keymap = 0xA8u;
    static constexpr ::std::size_t kField_stdin_ = 0xB0u;
    static constexpr ::std::size_t kField_setbgcolor = 0xB8u;
    static constexpr ::std::size_t kField_titleFormat = 0xC0u;
    static constexpr ::std::size_t kField_cursorLeft = 0xC8u;
    static constexpr ::std::size_t kField_bufferWidth = 0xCCu;
    static constexpr ::std::size_t kField_rl_starty = 0xD0u;
    static constexpr ::std::size_t kField_rl_startx = 0xD4u;
    static constexpr ::std::size_t kField_bufferHeight = 0xD8u;
    static constexpr ::std::size_t kField_fgcolor = 0xDCu;
    static constexpr ::std::size_t kField_windowWidth = 0xE0u;
    static constexpr ::std::size_t kField_echon = 0xE4u;
    static constexpr ::std::size_t kField_readpos = 0xE8u;
    static constexpr ::std::size_t kField_maxColors = 0xECu;
    static constexpr ::std::size_t kField_cursorTop = 0xF0u;
    static constexpr ::std::size_t kField_windowHeight = 0xF4u;
    static constexpr ::std::size_t kField_writepos = 0xF8u;
    static constexpr ::std::size_t kField_inited = 0xFCu;
    static constexpr ::std::size_t kField_cursorVisible = 0xFDu;
    static constexpr ::std::size_t kField_initKeys = 0xFEu;
    static constexpr ::std::size_t kField_noGetPosition = 0xFFu;
    static constexpr ::std::uint32_t kStatic__consoleColorToAnsiCode = 0x25BE0u;
    static constexpr ::std::uint32_t kStatic_locations = 0x25BE8u;
    static constexpr ::std::uint32_t kStatic_native_terminal_size = 0x82C0u;
    static constexpr ::std::uint32_t kStatic_terminal_size = 0x82C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0CD850u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0D59D0u;
    static constexpr ::std::uintptr_t kRva_TryTermInfoDir = 0x1E0CD280u;
    static constexpr ::std::uintptr_t kRva_SearchTerminfo = 0x1E0CD460u;
    static constexpr ::std::uintptr_t kRva_WriteConsole_ = 0x1E0CD7B0u;
    static constexpr ::std::uintptr_t kRva_get_Initialized = 0x1E0CE110u;
    static constexpr int kSlot_get_Initialized = 5;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E0CE120u;
    static constexpr int kSlot_Init = 6;
    static constexpr ::std::uintptr_t kRva_IncrementX = 0x1E0CED00u;
    static constexpr ::std::uintptr_t kRva_WriteSpecialKey = 0x1E0CEE10u;
    static constexpr ::std::uintptr_t kRva_WriteSpecialKey_2 = 0x1E0CF390u;
    static constexpr ::std::uintptr_t kRva_IsSpecialKey = 0x1E0CF6F0u;
    static constexpr ::std::uintptr_t kRva_IsSpecialKey_2 = 0x1E0CF7E0u;
    static constexpr ::std::uintptr_t kRva_GetCursorPosition = 0x1E0CEBE0u;
    static constexpr ::std::uintptr_t kRva_CheckWindowDimensions = 0x1E0CFA20u;
    static constexpr ::std::uintptr_t kRva_get_WindowHeight = 0x1E0CEDE0u;
    static constexpr int kSlot_get_WindowHeight = 7;
    static constexpr ::std::uintptr_t kRva_get_WindowWidth = 0x1E0CEDB0u;
    static constexpr int kSlot_get_WindowWidth = 8;
    static constexpr ::std::uintptr_t kRva_AddToBuffer = 0x1E0CF970u;
    static constexpr ::std::uintptr_t kRva_AdjustBuffer = 0x1E0CFCC0u;
    static constexpr ::std::uintptr_t kRva_CreateKeyInfoFromInt = 0x1E0CF520u;
    static constexpr ::std::uintptr_t kRva_GetKeyFromBuffer = 0x1E0CFCF0u;
    static constexpr ::std::uintptr_t kRva_ReadKeyInternal = 0x1E0D0390u;
    static constexpr ::std::uintptr_t kRva_InputPending = 0x1E0D0940u;
    static constexpr ::std::uintptr_t kRva_QueueEcho = 0x1E0D0980u;
    static constexpr ::std::uintptr_t kRva_Echo = 0x1E0D0AE0u;
    static constexpr ::std::uintptr_t kRva_EchoFlush = 0x1E0D0BF0u;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E0D0CB0u;
    static constexpr ::std::uintptr_t kRva_ReadKey = 0x1E0D1420u;
    static constexpr int kSlot_ReadKey = 4;
    static constexpr ::std::uintptr_t kRva_ReadLine = 0x1E0D1680u;
    static constexpr int kSlot_ReadLine = 9;
    static constexpr ::std::uintptr_t kRva_ReadToEnd = 0x1E0D1C20u;
    static constexpr ::std::uintptr_t kRva_ReadUntilConditionInternal = 0x1E0D1690u;
    static constexpr ::std::uintptr_t kRva_SetCursorPosition = 0x1E0CF150u;
    static constexpr int kSlot_SetCursorPosition = 10;
    static constexpr ::std::uintptr_t kRva_CreateKeyMap = 0x1E0D1C30u;
    static constexpr ::std::uintptr_t kRva_InitKeys = 0x1E0D06F0u;
    static constexpr ::std::uintptr_t kRva_AddStringMapping = 0x1E0D5880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TermInfoDriver_TypeDefinitionIndex = 426u;
#pragma pack(push, 1)
class TermInfoDriver : public ::Il2CppObject {
public:
    ::Il2CppObject* initLock; // 0x10
    ::System::String* csrInvisible; // 0x18
    ::System::String* bell; // 0x20
    ::System::String* keypadXmit; // 0x28
    ::System::String* keypadLocal; // 0x30
    ::System::String* term; // 0x38
    ::System::String* title; // 0x40
    ::System::String* csrVisible; // 0x48
    ::Il2CppArray<::System::Char>* buffer; // 0x50
    ::Il2CppArray<::System::Char>* echobuf; // 0x58
    ::Il2CppArray<::System::Byte>* control_characters; // 0x60
    ::System::String* origColors; // 0x68
    ::System::String* cursorAddress; // 0x70
    ::System::String* setfgcolor; // 0x78
    ::System::TermInfoReader* reader; // 0x80
    ::System::String* clear; // 0x88
    ::System::ByteMatcher* rootmap; // 0x90
    ::System::String* origPair; // 0x98
    ::System::IO::CStreamWriter* stdout_; // 0xA0
    ::System::Collections::Hashtable* keymap; // 0xA8
    ::System::IO::StreamReader* stdin_; // 0xB0
    ::System::String* setbgcolor; // 0xB8
    ::System::String* titleFormat; // 0xC0
    ::System::Int32 cursorLeft; // 0xC8
    ::System::Int32 bufferWidth; // 0xCC
    ::System::Int32 rl_starty; // 0xD0
    ::System::Int32 rl_startx; // 0xD4
    ::System::Int32 bufferHeight; // 0xD8
    ::System::ConsoleColor fgcolor; // 0xDC
    ::System::Int32 windowWidth; // 0xE0
    ::System::Int32 echon; // 0xE4
    ::System::Int32 readpos; // 0xE8
    ::System::Int32 maxColors; // 0xEC
    ::System::Int32 cursorTop; // 0xF0
    ::System::Int32 windowHeight; // 0xF4
    ::System::Int32 writepos; // 0xF8
    ::System::Boolean inited; // 0xFC
    ::System::Boolean cursorVisible; // 0xFD
    ::System::Boolean initKeys; // 0xFE
    ::System::Boolean noGetPosition; // 0xFF
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet__consoleColorToAnsiCode() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(TermInfoDriver_TypeDefinitionIndex, 0x25BE0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_locations() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(TermInfoDriver_TypeDefinitionIndex, 0x25BE8u));
    }
    [[nodiscard]] static ::System::Int32** StaticGet_native_terminal_size() noexcept {
        return reinterpret_cast<::System::Int32**>(::Il2CppClass::GetStaticFieldFromIndex(TermInfoDriver_TypeDefinitionIndex, 0x82C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_terminal_size() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TermInfoDriver_TypeDefinitionIndex, 0x82C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0CD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0D59D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryTermInfoDir = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryTermInfoDir { static constexpr ::std::uintptr_t rva = 0x1E0CD280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTermInfoDir"; using Fn = Fn_TryTermInfoDir; };
    static ::System::String* TryTermInfoDir(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_TRYTERMINFODIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_TRYTERMINFODIR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SearchTerminfo = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SearchTerminfo { static constexpr ::std::uintptr_t rva = 0x1E0CD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchTerminfo"; using Fn = Fn_SearchTerminfo; };
    static ::System::String* SearchTerminfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_SEARCHTERMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_SEARCHTERMINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteConsole_ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteConsole_ { static constexpr ::std::uintptr_t rva = 0x1E0CD7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteConsole"; using Fn = Fn_WriteConsole_; };
    ::System::Void WriteConsole_(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_WRITECONSOLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_WRITECONSOLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Initialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Initialized { static constexpr ::std::uintptr_t rva = 0x1E0CE110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Initialized"; using Fn = Fn_get_Initialized; };
    ::System::Boolean get_Initialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_GET_INITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_GET_INITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Initialized() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E0CE120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IncrementX = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IncrementX { static constexpr ::std::uintptr_t rva = 0x1E0CED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncrementX"; using Fn = Fn_IncrementX; };
    ::System::Void IncrementX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_INCREMENTX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_INCREMENTX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteSpecialKey = ::System::Void (*)(void*, ::System::ConsoleKeyInfo, const ::MethodInfo*);
    struct Hook_WriteSpecialKey { static constexpr ::std::uintptr_t rva = 0x1E0CEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteSpecialKey"; using Fn = Fn_WriteSpecialKey; };
    ::System::Void WriteSpecialKey(::System::ConsoleKeyInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_WRITESPECIALKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ConsoleKeyInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_WRITESPECIALKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteSpecialKey_2 = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteSpecialKey_2 { static constexpr ::std::uintptr_t rva = 0x1E0CF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteSpecialKey"; using Fn = Fn_WriteSpecialKey_2; };
    ::System::Void WriteSpecialKey_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_WRITESPECIALKEY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_WRITESPECIALKEY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSpecialKey = ::System::Boolean (*)(void*, ::System::ConsoleKeyInfo, const ::MethodInfo*);
    struct Hook_IsSpecialKey { static constexpr ::std::uintptr_t rva = 0x1E0CF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpecialKey"; using Fn = Fn_IsSpecialKey; };
    ::System::Boolean IsSpecialKey(::System::ConsoleKeyInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_ISSPECIALKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ConsoleKeyInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_ISSPECIALKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSpecialKey_2 = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsSpecialKey_2 { static constexpr ::std::uintptr_t rva = 0x1E0CF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpecialKey"; using Fn = Fn_IsSpecialKey_2; };
    ::System::Boolean IsSpecialKey_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_ISSPECIALKEY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_ISSPECIALKEY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCursorPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetCursorPosition { static constexpr ::std::uintptr_t rva = 0x1E0CEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCursorPosition"; using Fn = Fn_GetCursorPosition; };
    ::System::Void GetCursorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_GETCURSORPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_GETCURSORPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckWindowDimensions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckWindowDimensions { static constexpr ::std::uintptr_t rva = 0x1E0CFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckWindowDimensions"; using Fn = Fn_CheckWindowDimensions; };
    ::System::Void CheckWindowDimensions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_CHECKWINDOWDIMENSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_CHECKWINDOWDIMENSIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WindowHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WindowHeight { static constexpr ::std::uintptr_t rva = 0x1E0CEDE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_WindowHeight"; using Fn = Fn_get_WindowHeight; };
    ::System::Int32 get_WindowHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_GET_WINDOWHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_GET_WINDOWHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_WindowHeight() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_WindowWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WindowWidth { static constexpr ::std::uintptr_t rva = 0x1E0CEDB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_WindowWidth"; using Fn = Fn_get_WindowWidth; };
    ::System::Int32 get_WindowWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_GET_WINDOWWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_GET_WINDOWWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_WindowWidth() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AddToBuffer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddToBuffer { static constexpr ::std::uintptr_t rva = 0x1E0CF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToBuffer"; using Fn = Fn_AddToBuffer; };
    ::System::Void AddToBuffer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_ADDTOBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_ADDTOBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AdjustBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AdjustBuffer { static constexpr ::std::uintptr_t rva = 0x1E0CFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustBuffer"; using Fn = Fn_AdjustBuffer; };
    ::System::Void AdjustBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_ADJUSTBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_ADJUSTBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateKeyInfoFromInt = ::System::ConsoleKeyInfo (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateKeyInfoFromInt { static constexpr ::std::uintptr_t rva = 0x1E0CF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateKeyInfoFromInt"; using Fn = Fn_CreateKeyInfoFromInt; };
    ::System::ConsoleKeyInfo CreateKeyInfoFromInt(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_CREATEKEYINFOFROMINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::ConsoleKeyInfo (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_CREATEKEYINFOFROMINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetKeyFromBuffer = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetKeyFromBuffer { static constexpr ::std::uintptr_t rva = 0x1E0CFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyFromBuffer"; using Fn = Fn_GetKeyFromBuffer; };
    ::Il2CppObject* GetKeyFromBuffer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_GETKEYFROMBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_GETKEYFROMBUFFER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadKeyInternal = ::System::ConsoleKeyInfo (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ReadKeyInternal { static constexpr ::std::uintptr_t rva = 0x1E0D0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadKeyInternal"; using Fn = Fn_ReadKeyInternal; };
    ::System::ConsoleKeyInfo ReadKeyInternal(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_READKEYINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::ConsoleKeyInfo (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_READKEYINTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InputPending = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InputPending { static constexpr ::std::uintptr_t rva = 0x1E0D0940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InputPending"; using Fn = Fn_InputPending; };
    ::System::Boolean InputPending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_INPUTPENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_INPUTPENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_QueueEcho = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_QueueEcho { static constexpr ::std::uintptr_t rva = 0x1E0D0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueueEcho"; using Fn = Fn_QueueEcho; };
    ::System::Void QueueEcho(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_QUEUEECHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_QUEUEECHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Echo = ::System::Void (*)(void*, ::System::ConsoleKeyInfo, const ::MethodInfo*);
    struct Hook_Echo { static constexpr ::std::uintptr_t rva = 0x1E0D0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Echo"; using Fn = Fn_Echo; };
    ::System::Void Echo(::System::ConsoleKeyInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_ECHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ConsoleKeyInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_ECHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EchoFlush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EchoFlush { static constexpr ::std::uintptr_t rva = 0x1E0D0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EchoFlush"; using Fn = Fn_EchoFlush; };
    ::System::Void EchoFlush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_ECHOFLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_ECHOFLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Read = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E0D0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_READ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadKey = ::System::ConsoleKeyInfo (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadKey { static constexpr ::std::uintptr_t rva = 0x1E0D1420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ReadKey"; using Fn = Fn_ReadKey; };
    ::System::ConsoleKeyInfo ReadKey(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_READKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::ConsoleKeyInfo (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_READKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::ConsoleKeyInfo CallVirtual_ReadKey(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::ConsoleKeyInfo>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ReadLine = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadLine { static constexpr ::std::uintptr_t rva = 0x1E0D1680u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ReadLine"; using Fn = Fn_ReadLine; };
    ::System::String* ReadLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_READLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_READLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadLine() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ReadToEnd = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadToEnd { static constexpr ::std::uintptr_t rva = 0x1E0D1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadToEnd"; using Fn = Fn_ReadToEnd; };
    ::System::String* ReadToEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_READTOEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_READTOEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadUntilConditionInternal = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadUntilConditionInternal { static constexpr ::std::uintptr_t rva = 0x1E0D1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadUntilConditionInternal"; using Fn = Fn_ReadUntilConditionInternal; };
    ::System::String* ReadUntilConditionInternal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_READUNTILCONDITIONINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_READUNTILCONDITIONINTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCursorPosition = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCursorPosition { static constexpr ::std::uintptr_t rva = 0x1E0CF150u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetCursorPosition"; using Fn = Fn_SetCursorPosition; };
    ::System::Void SetCursorPosition(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_SETCURSORPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_SETCURSORPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCursorPosition(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_CreateKeyMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateKeyMap { static constexpr ::std::uintptr_t rva = 0x1E0D1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateKeyMap"; using Fn = Fn_CreateKeyMap; };
    ::System::Void CreateKeyMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_CREATEKEYMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_CREATEKEYMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitKeys = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitKeys { static constexpr ::std::uintptr_t rva = 0x1E0D06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitKeys"; using Fn = Fn_InitKeys; };
    ::System::Void InitKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_INITKEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_INITKEYS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddStringMapping = ::System::Void (*)(void*, ::System::TermInfoStrings, const ::MethodInfo*);
    struct Hook_AddStringMapping { static constexpr ::std::uintptr_t rva = 0x1E0D5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddStringMapping"; using Fn = Fn_AddStringMapping; };
    ::System::Void AddStringMapping(::System::TermInfoStrings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFODRIVER_ADDSTRINGMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TermInfoStrings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFODRIVER_ADDSTRINGMAPPING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TermInfoDriver) == 0x100, "TermInfoDriver size mismatch");
static_assert(offsetof(TermInfoDriver, initLock) == 0x10, "TermInfoDriver.initLock offset mismatch");
static_assert(offsetof(TermInfoDriver, csrInvisible) == 0x18, "TermInfoDriver.csrInvisible offset mismatch");
static_assert(offsetof(TermInfoDriver, bell) == 0x20, "TermInfoDriver.bell offset mismatch");
static_assert(offsetof(TermInfoDriver, keypadXmit) == 0x28, "TermInfoDriver.keypadXmit offset mismatch");
static_assert(offsetof(TermInfoDriver, keypadLocal) == 0x30, "TermInfoDriver.keypadLocal offset mismatch");
static_assert(offsetof(TermInfoDriver, term) == 0x38, "TermInfoDriver.term offset mismatch");
static_assert(offsetof(TermInfoDriver, title) == 0x40, "TermInfoDriver.title offset mismatch");
static_assert(offsetof(TermInfoDriver, csrVisible) == 0x48, "TermInfoDriver.csrVisible offset mismatch");
static_assert(offsetof(TermInfoDriver, buffer) == 0x50, "TermInfoDriver.buffer offset mismatch");
static_assert(offsetof(TermInfoDriver, echobuf) == 0x58, "TermInfoDriver.echobuf offset mismatch");
static_assert(offsetof(TermInfoDriver, control_characters) == 0x60, "TermInfoDriver.control_characters offset mismatch");
static_assert(offsetof(TermInfoDriver, origColors) == 0x68, "TermInfoDriver.origColors offset mismatch");
static_assert(offsetof(TermInfoDriver, cursorAddress) == 0x70, "TermInfoDriver.cursorAddress offset mismatch");
static_assert(offsetof(TermInfoDriver, setfgcolor) == 0x78, "TermInfoDriver.setfgcolor offset mismatch");
static_assert(offsetof(TermInfoDriver, reader) == 0x80, "TermInfoDriver.reader offset mismatch");
static_assert(offsetof(TermInfoDriver, clear) == 0x88, "TermInfoDriver.clear offset mismatch");
static_assert(offsetof(TermInfoDriver, rootmap) == 0x90, "TermInfoDriver.rootmap offset mismatch");
static_assert(offsetof(TermInfoDriver, origPair) == 0x98, "TermInfoDriver.origPair offset mismatch");
static_assert(offsetof(TermInfoDriver, stdout_) == 0xA0, "TermInfoDriver.stdout_ offset mismatch");
static_assert(offsetof(TermInfoDriver, keymap) == 0xA8, "TermInfoDriver.keymap offset mismatch");
static_assert(offsetof(TermInfoDriver, stdin_) == 0xB0, "TermInfoDriver.stdin_ offset mismatch");
static_assert(offsetof(TermInfoDriver, setbgcolor) == 0xB8, "TermInfoDriver.setbgcolor offset mismatch");
static_assert(offsetof(TermInfoDriver, titleFormat) == 0xC0, "TermInfoDriver.titleFormat offset mismatch");
static_assert(offsetof(TermInfoDriver, cursorLeft) == 0xC8, "TermInfoDriver.cursorLeft offset mismatch");
static_assert(offsetof(TermInfoDriver, bufferWidth) == 0xCC, "TermInfoDriver.bufferWidth offset mismatch");
static_assert(offsetof(TermInfoDriver, rl_starty) == 0xD0, "TermInfoDriver.rl_starty offset mismatch");
static_assert(offsetof(TermInfoDriver, rl_startx) == 0xD4, "TermInfoDriver.rl_startx offset mismatch");
static_assert(offsetof(TermInfoDriver, bufferHeight) == 0xD8, "TermInfoDriver.bufferHeight offset mismatch");
static_assert(offsetof(TermInfoDriver, fgcolor) == 0xDC, "TermInfoDriver.fgcolor offset mismatch");
static_assert(offsetof(TermInfoDriver, windowWidth) == 0xE0, "TermInfoDriver.windowWidth offset mismatch");
static_assert(offsetof(TermInfoDriver, echon) == 0xE4, "TermInfoDriver.echon offset mismatch");
static_assert(offsetof(TermInfoDriver, readpos) == 0xE8, "TermInfoDriver.readpos offset mismatch");
static_assert(offsetof(TermInfoDriver, maxColors) == 0xEC, "TermInfoDriver.maxColors offset mismatch");
static_assert(offsetof(TermInfoDriver, cursorTop) == 0xF0, "TermInfoDriver.cursorTop offset mismatch");
static_assert(offsetof(TermInfoDriver, windowHeight) == 0xF4, "TermInfoDriver.windowHeight offset mismatch");
static_assert(offsetof(TermInfoDriver, writepos) == 0xF8, "TermInfoDriver.writepos offset mismatch");
static_assert(offsetof(TermInfoDriver, inited) == 0xFC, "TermInfoDriver.inited offset mismatch");
static_assert(offsetof(TermInfoDriver, cursorVisible) == 0xFD, "TermInfoDriver.cursorVisible offset mismatch");
static_assert(offsetof(TermInfoDriver, initKeys) == 0xFE, "TermInfoDriver.initKeys offset mismatch");
static_assert(offsetof(TermInfoDriver, noGetPosition) == 0xFF, "TermInfoDriver.noGetPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
